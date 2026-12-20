"""Check Full AOT exports and core call bindings in the delivered ARM64 APK.

Requires pyelftools; the core APK is pinned by assemble.py. This checks the
actual delivered files, including absence of duplicate CPU/memory globals.
"""
from pathlib import Path
from zipfile import ZipFile
from io import BytesIO
import struct
import sys
from elftools.elf.elffile import ELFFile


def symbols(elf,section):
    return {symbol.name:symbol for symbol in elf.get_section_by_name(section).iter_symbols()}


with ZipFile(sys.argv[1]) as apk:
    new=ELFFile(BytesIO(apk.read('lib/arm64-v8a/librbo_vulkan.so')))
    old=ELFFile(BytesIO(apk.read('lib/arm64-v8a/librbo_core044.so')))
    assert new['e_machine']=='EM_AARCH64'
    dynamic=symbols(new,'.dynsym');all_symbols=symbols(new,'.symtab')
    for name in ('cpu_run','cpu_state','cpu_prof_report',
                 'Java_com_nakpaaiyaa_rbo_RendererSettings_configureRecompilerNative'):
        symbol=dynamic[name]
        assert symbol['st_shndx']!='SHN_UNDEF' and symbol['st_other']['visibility']=='STV_DEFAULT',name
    for name in ('cpu','gmem','g_code_lo','g_code_hi','g_switch','g_nest','sched_multi'):
        assert dynamic[name]['st_shndx']=='SHN_UNDEF',f'Duplicated core state: {name}'
    assert all_symbols['full_pages']['st_size']==133*8
    assert all_symbols['full_original_text']['st_size']==544768
    for page in range(133):
        assert all_symbols[f'full_page_{page:03x}']['st_shndx']!='SHN_UNDEF'

    # A definition can be exported yet bypassed by a prebuilt core's direct
    # branch. Audit both B and BL targets rather than assuming interposition.
    dyn=old.get_section_by_name('.dynsym');relocations=list(old.get_section_by_name('.rela.plt').iter_relocations())
    plt=old.get_section_by_name('.plt');text=old.get_section_by_name('.text');data=text.data();base=text['sh_addr']
    for name in ('cpu_run','cpu_state','cpu_prof_report'):
        definition=dyn.get_symbol_by_name(name)[0]['st_value']
        index=next(i for i,r in enumerate(relocations) if dyn.get_symbol(r['r_info_sym']).name==name)
        stub=plt['sh_addr']+32+16*index
        direct=interposable=0
        for offset in range(0,len(data)-3,4):
            word=struct.unpack_from('<I',data,offset)[0]
            if word&0x7c000000!=0x14000000:continue
            displacement=word&0x3ffffff
            if displacement&0x2000000:displacement-=0x4000000
            target=base+offset+displacement*4
            direct+=target==definition;interposable+=target==stub
        assert direct==0 and interposable>0,(name,direct,interposable)
        print(f'Core binding: {name}: {interposable} PLT calls, no direct bypass')
print('Delivered Full AOT: ARM64 exports, shared CPU state, all 133 native pages and core bindings verified.')
