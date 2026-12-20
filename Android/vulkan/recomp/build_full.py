"""Compile generated whole-image native workers, caching unchanged objects."""
from pathlib import Path
from concurrent.futures import ThreadPoolExecutor,as_completed
import argparse
import hashlib
import json
import os
import subprocess
import time

ROOT=Path(__file__).resolve().parents[1]


def native_flags(target=None):
    flags=['-O2','-std=gnu11','-fPIC','-ffp-contract=off','-fno-strict-aliasing','-fvisibility=hidden','-Wall','-Wextra','-Werror']
    if target:flags+=['--target='+target]
    return flags


def compile_pages(compiler,flags,output,jobs=4,pages=None,generated=None):
    native=ROOT/'native';generated=Path(generated) if generated else native/'full_generated'
    if generated.resolve()==(native/'full_generated').resolve():
        coverage=json.loads((generated/'coverage.json').read_text(encoding='utf-8'))
        if coverage['direct_call_graph_stop_sites'] or coverage['generated_instruction_sites']<coverage['direct_call_graph_instruction_sites']:
            raise ValueError('The production Full AOT image must cover the complete recovered direct-call graph')
    output=Path(output);output.mkdir(parents=True,exist_ok=True)
    sources=sorted(generated.glob('*.c'))
    if pages:sources=[s for s in sources if s.stem in pages or s.stem=='index']
    shared=b''.join((native/name).read_bytes() for name in ('full_runtime.h','full_semantics.h','full_math.h'))
    shared+=(generated/'index.h').read_bytes()+(ROOT.parents[1]/'RBOFFios_project/cpu.h').read_bytes()
    shared+=repr([str(x) for x in compiler]+flags).encode()
    def one(source):
        obj=output/(source.stem+'.o');stamp=obj.with_suffix('.sha256')
        digest=hashlib.sha256(source.read_bytes()+shared).hexdigest()
        if obj.exists() and stamp.exists() and stamp.read_text()==digest:return False,obj
        command=[str(x) for x in compiler]+flags+['-I'+str(native),'-I'+str(ROOT.parents[1]/'RBOFFios_project'),'-c',str(source),'-o',str(obj)]
        result=subprocess.run(command,stdout=subprocess.PIPE,stderr=subprocess.STDOUT,text=True,encoding='utf-8',errors='replace')
        if result.returncode:raise RuntimeError(source.name+'\n'+result.stdout)
        stamp.write_text(digest);return True,obj
    start=time.monotonic();rebuilt=0;objects=[]
    with ThreadPoolExecutor(max_workers=jobs) as pool:
        futures=[pool.submit(one,source) for source in sources]
        for i,future in enumerate(as_completed(futures),1):
            changed,obj=future.result();rebuilt+=changed;objects.append(obj)
            if changed and (i%8==0 or i==len(sources)):print(f'Native pages: {i}/{len(sources)} ({time.monotonic()-start:.1f}s)',flush=True)
    print(f'Native page objects: {len(objects)}, rebuilt {rebuilt}, {time.monotonic()-start:.1f}s',flush=True)
    return sorted(objects)


if __name__=='__main__':
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--compiler',required=True);parser.add_argument('--zig',action='store_true')
    parser.add_argument('--target');parser.add_argument('--output',required=True,type=Path)
    parser.add_argument('--jobs',type=int,default=4);parser.add_argument('--page',action='append')
    args=parser.parse_args()
    flags=native_flags(args.target)
    compiler=[args.compiler]+(['cc'] if args.zig else [])
    compile_pages(compiler,flags,args.output,args.jobs,args.page)
