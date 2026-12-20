"""Build and run native versus interpreter checks using the supplied EX3."""
from pathlib import Path
import argparse
import subprocess
from full_generate import generate
from build_full import compile_pages,ROOT


if __name__=='__main__':
    p=argparse.ArgumentParser(description=__doc__)
    p.add_argument('executable',type=Path);p.add_argument('--compiler',required=True)
    p.add_argument('--zig',action='store_true');p.add_argument('--sample',action='store_true')
    p.add_argument('--no-generate',action='store_true',help='Use already generated sources; safe alongside another architecture build')
    p.add_argument('--trials',type=int,default=8);p.add_argument('--jobs',type=int,default=4)
    args=p.parse_args();build=ROOT/'build'
    generated=build/'full-sample-generated' if args.sample else ROOT/'native/full_generated'
    if not args.no_generate:generate(args.executable,generated,args.sample)
    elif not (generated/'index.h').is_file():p.error('Generate the image before using --no-generate')
    compiler=[args.compiler]+(['cc'] if args.zig else [])
    flags=['-O2','-std=gnu11','-fPIC','-ffp-contract=off','-fno-strict-aliasing','-fvisibility=hidden']
    objects=compile_pages(compiler,flags+['-Wall','-Wextra','-Werror'],build/('full-sample-host' if args.sample else 'full-host'),args.jobs,generated=generated)
    include='-DFULL_IMAGE_INDEX="'+(generated/'index.h').as_posix()+'"'
    binary=build/('test_full_sample.exe' if args.sample else 'test_full_aot.exe')
    command=compiler+flags+[include,'-I'+str(ROOT/'native'),'-I'+str(ROOT.parents[1]/'RBOFFios_project'),
             str(ROOT/'tests/test_full_aot.c'),str(ROOT/'native/full_runtime.c'),str(ROOT/'native/full_overlay.c'),*[str(x) for x in objects],'-lm','-o',str(binary)]
    subprocess.run(command,check=True)
    fixture=build/('full_sample_cases.bin' if args.sample else 'full_cases.bin')
    subprocess.run([str(binary),str(args.executable.resolve()),str(fixture),str(args.trials)],check=True)
