# Full AOT · 2.0.1 Experimental

[ภาษาไทย](#ภาษาไทย) · [English](#english)

## 2.0.1 performance test / รุ่นทดสอบประสิทธิภาพ

รุ่นนี้ให้คอมไพเลอร์สร้างการตรวจลายคำสั่งจากค่าคงที่โดยตรง ลดการเรียก
`full_matches()` ทีละคำสั่งในหน้าโค้ดที่มีแพตช์ และวนผ่าน native page หลายหน้า
ภายในช่วงงานที่จำกัดด้วยงบคำสั่งเดิม ก่อนกลับไปตรวจบริการหลัก ยังกลับออกเมื่อ
เจอ HLE, จุดพัก, คำขอหยุด/เซฟ หรือหมดงบคำสั่ง สูตรแบบค้างให้บริการที่ขอบช่วงงาน
หรือ HLE เช่นเดียวกับตัวรันเดิม และยังตรวจโค้ดข้ามหน้า
รวมถึงค่า Widescreen และแพตช์ภาษาไทยตามเดิม

ผลวัดฟังก์ชันเฉพาะบนคอมพิวเตอร์เป็นข้อมูลประกอบเท่านั้น ไม่ใช่ FPS บน Android
ใช้ log ที่มี `optimized=1` และ `native_slices=` เพื่อระบุรุ่นนี้ แล้วเทียบ
Off / Full ด้วยฉาก ตัวละคร สกิล ความละเอียด และไดรเวอร์เดิม

This build emits constant instruction signatures directly into native workers,
avoiding out-of-line `full_matches()` calls on changed code pages. The runtime
keeps page transitions inside a bounded instruction slice and avoids consulting
the Thai overlay at unrelated addresses. HLE calls, stop addresses, pause/save
requests and instruction budgets still return control to the main services.
A held cheat flag is serviced at HLE or bounded-slice boundaries like the
original core, without forcing a separate service call at every native page.
Cross-page guards, Widescreen operands, Thai patch support and CPU0 state layout
are retained. Log fields `optimized=1` and `native_slices=` identify this build.
Host microbenchmarks measure specific functions, not Android gameplay speed.

Final host check: 196,505 instruction sites, 785,796 valid initial states,
224 invalid fixtures skipped; Thai overlay 128 sites / 16,384 valid states.
The held-cheat regression crosses three native pages and verifies one service
call within the slice. APK checks verify all 133 ARM64 page workers and core
bindings, version 2.0.1 / code 40, 16 KiB ZIP alignment and the 2.0 signing key.

Median time for 200,000 calls, three runs per case on the same host:

| Function / page | Before (ms) | 2.0.1 (ms) | Less elapsed time |
| --- | ---: | ---: | ---: |
| Draw-record allocator / clean | 26.377 | 25.109 | 4.8% |
| Vertex loop / clean | 37.378 | 35.906 | 3.9% |
| Draw-record allocator / changed | 49.064 | 25.006 | 49.0% |
| Vertex loop / changed | 121.249 | 40.426 | 66.7% |

The changed byte is outside the executed function but shares its code page,
exercising signature checks like an engine patch elsewhere on that page.
These are host function timings, not predicted FPS or measured cheat speedups.
Inlining signatures increases native code size: the signed test APK is
49,576,958 bytes. Android instruction-cache effects and frame times still need
testing on the actual device.

## ภาษาไทย

ต้นแบบนี้ขยายจากการเลือก 3 ฟังก์ชัน เป็นการสร้าง C จากทั้งช่วงโค้ด EX3 ที่กู้คืน
ตำแหน่งคำสั่งได้ แล้วคอมไพล์เป็น ARM64 ก่อนสร้าง APK ในโหมด **Full AOT**
การทำงานของโค้ดเกมใช้โค้ดที่สร้างไว้ ไม่มีการย้อนกลับไปใช้ตัวถอดรหัส x86 เมื่อ
เจอจุดที่ไม่รองรับ แต่จะหยุดและระบุตำแหน่งใน log

ยังใช้ระบบเชื่อม Win32/DirectX, Vulkan, เสียง และ native hook ของพอร์ตเดิม
ตัวแปลยังเก็บรีจิสเตอร์ ธง สแต็ก และหน่วยความจำในรูปแบบเดิมเพื่อให้เชื่อมกับ
เอนจินและ Save State ได้ นี่ไม่ใช่การกู้ซอร์สต้นฉบับของเกมกลับมา

รุ่น 2.0 ใช้ฟีเจอร์ฐาน 1.0.1 และเพิ่ม native overlay สำหรับแพตช์ภาษาไทย 1.2 จำนวน 128 ตำแหน่ง แก้จุดหยุดที่ `0041145d` ซึ่งกระโดดไปโค้ดแสดงข้อความเพิ่มเติมที่ `00485ef0` โค้ดนี้คอมไพล์ไว้ล่วงหน้าและตรวจคำสั่งตรงกันก่อนรัน ไม่มีการปิดการตรวจสอบหรือใช้ interpreter แทน

### วิธีลอง

1. ติดตั้ง `RBO-Android-2.0.1-ARM64.apk` ทับแอปที่มี
   package ID และลายเซ็นเดียวกัน
2. เปิด **Options → Recompiler (Experimental) → Full AOT** แล้วเริ่มเกม
   หากเคยเปิดต้นแบบเดิมไว้ ค่าที่จำไว้จะเป็น **Hybrid AOT** จนกว่าจะเลือก Full
3. เลือก CPU/Vulkan และ Turnip ได้ตามเดิม ใช้ฉาก สกิล และการตั้งค่าเดียวกัน
   เมื่อต้องการเทียบความลื่นระหว่าง Off, Hybrid และ Full
4. ใช้ช่อง Save State แยกไว้ทดสอบ หากเกมหยุด ให้เปิด **Debugging → Share last
   game log** และมองหาบรรทัด `[Full AOT STOP]`

ค่าเริ่มต้นสำหรับการติดตั้งใหม่เป็น Off ทั้ง Hybrid และ Full จะปิดเมื่อเล่น LAN
สูตร จอรอง เสียง และเซฟภายในเกมยังใช้ระบบเดิม ควรโหลด Save State จากรุ่นทดลอง
ด้วยแอปรุ่นเดียวกันหรือรุ่นที่ระบุว่ารองรับรูปแบบนั้น

### ขอบเขตที่ตรวจพบ

| รายการ | จำนวน |
| --- | ---: |
| จุดเข้าฟังก์ชันจาก direct CALL และจุดเริ่มโปรแกรม | 3,090 |
| ตำแหน่งคำสั่งบนกราฟเรียกตรงที่ติดตามได้ | 128,545 |
| จุดที่สร้าง native ได้บนกราฟดังกล่าว | 128,545 |
| ตำแหน่งที่สร้าง native ได้ทั้งหมด รวมการตาม code pointer | 196,505 |
| ตำแหน่งที่อ่านเป็นคำสั่งได้ทั้งหมด | 197,838 |
| กลุ่มโค้ด native ขนาดหน้า 4 KiB | 133 |

จำนวนจุดเข้าฟังก์ชันเป็นผลการวิเคราะห์ไบนารีที่ไม่มีชื่อฟังก์ชัน จึงไม่ใช่จำนวน
ฟังก์ชันในซอร์สต้นฉบับที่ยืนยันได้ การตาม pointer ยังครอบคลุม callback, ตาราง
กระโดด และตำแหน่งที่ linear sweep อาจอ่านขอบเขตผิด

มี 1,333 ตำแหน่งเป็น native stop สำหรับคำสั่งที่เอนจินไม่รองรับหรือคำสั่งที่
ตั้งใจให้เกิดข้อผิดพลาด ส่วนหนึ่งมาจากตารางข้อมูลที่อยู่ในช่วง executable
ไม่มี native stop บนกราฟเรียกตรงข้างต้น แต่ยังรับประกันเส้นทางที่คำนวณปลายทาง
ขณะเล่นทั้งหมดจากการวิเคราะห์ไฟล์อย่างเดียวไม่ได้ จึงยังเป็นรุ่นทดลอง

ผลทดสอบบนคอมพิวเตอร์และการคอมไพล์ ARM64 ไม่ใช่ผลทดสอบเล่นครบทุกด่านบน Android
ต้องใช้ log และการเล่นจริงเพื่อยืนยันความเสถียรและผลต่อ FPS

## English

This backend statically translates recovered instructions across the EX3
executable image into native C page workers. The NDK compiles those workers to
ARM64. **Full mode does not dispatch guest opcodes to the old interpreter.**
Unsupported addresses, unsupported instructions, or unrecognized code changes
stop with `[Full AOT STOP]` rather than silently continuing through an interpreter.

The existing Win32/DirectX compatibility services, renderer, audio and manually
optimized native hooks remain in use. Generated code retains the port's CPU
register/flag/x87 model and guest memory layout. This is static binary translation,
not a recovery of the original game's source or a rewrite of its engine.

Version 2.0 includes the 1.0.1 direct-folder, portable-save and solo-control features. A native overlay covers 128 instruction sites in the supported Thai 1.2 text-rendering patch. This fixes the reported `0041145d` → `00485ef0` stop while preserving exact instruction signatures and zero interpreter fallback. Additional unknown code patches still stop explicitly.

### Coverage and limits

See the machine-readable [coverage report](native/full_generated/coverage.json).
The recovered direct-call graph has **3,090 entry candidates and 128,545 instruction
sites**, all emitted as native C. Broader linear/reference recovery emits **196,505
of 197,838 sites** into 133 page workers. The remaining 1,333 sites have explicit
native stop handlers, including intentional traps and bytes from inline data
that a broad sweep interpreted as instructions. They are not interpreted fallbacks.

These counts describe recovered code, not a proof that every source-level
function or every possible computed target has been identified. Byte-wise code
pointer scanning covers inline switch tables and indirectly referenced code.
An unforeseen computed entry remains a possible stop and is logged explicitly.

Function byte guards cover engine-installed HLE jumps, old prologue resume,
cross-page instruction changes, and the app's existing Widescreen immediate
patches. Generated stores invalidate affected executable pages. General
self-modifying code is not dynamically recompiled.

The runtime replaces `cpu_run`, `cpu_state` and `cpu_prof_report` through the
prebuilt core's ELF symbol bindings. The CPU structure and serialized CPU0 layout
remain unchanged. The core's direct and nested guest calls use interposable PLT
calls; its checked binary has no direct branches to the original `cpu_run` body.
HLE table entries are not added for each translated function.

### Building and checking

Normal APK builds use the checked-in generated sources and need neither the
original EXE nor Capstone. Regeneration and host checks require your own EX3
executable and Capstone 5.x:

```sh
python recomp/full_generate.py /path/to/RBO_Ex3.exe
python recomp/check_full.py /path/to/RBO_Ex3.exe --compiler cc --sample
python recomp/check_full.py /path/to/RBO_Ex3.exe --compiler cc --trials 4
```

The full check compiles every generated page for the host and compares individual
instructions with the actual repository interpreter. It also checks complete
functions, loops, instruction counts, native HLE jumps, nested callbacks, OFF
forwarding, old-state resume, the CPU0 state layout, Widescreen operands, and
strict code-change guards. Fixtures that would fault before normal instruction
completion are reported separately. Opcode 82 aliases are compared through the
core's canonical opcode 80 implementation.

The translator shares the port's arithmetic/x87/string semantics without copying
its opcode fetch, ModRM decoder, `step()` or `fast_tab` into the native backend.
FPREM1 support and SHLD carry handling are additionally checked against real x86
hardware by the host test. Existing x87 precision/exception-model limitations of
the port remain; Full AOT does not establish complete hardware emulation accuracy.

Use `--no-generate` when host compilation runs alongside the ARM64 build. Generate
once first: generators must not rewrite shared headers while compilers read them.
Object compilation is cached and uses four parallel compiler jobs by default.
The first complete build can take substantially longer than the small prototype.

### Activation and device testing

Select **Options → Recompiler (Experimental) → Full AOT**. Fresh installs default
to Off; an existing Hybrid preference remains Hybrid. LAN forces both modes off.
Compare identical scenes and settings, using separate Save State slots. The log
should show `[Recompiler] mode=Full AOT`, `[Full AOT] enabled=1`, and increasing
`instructions` / `pages` counters with `interpreter_fallback=0`.

This is an experimental whole-image backend. Host differential checks and an
ARM64 build do not replace Android gameplay, frame-time and stability testing.


### Thai overlay regression test

Generate `native/full_overlay.c` and `build/full_overlay_cases.bin` using
`python recomp/full_overlay.py /path/to/locally-patched-Thai-EX3.exe`.
The generator accepts the supported Thai 1.2 executable at its normal resolution;
the emitted code also works with the existing Widescreen operand support.
The original and patched EXEs are local inputs and are not shipped. Link
`tests/test_full_overlay.c`, `native/full_runtime.c`, `native/full_overlay.c`
and the cached full-host objects with the same host flags as `check_full.py`.
Run with original EXE, patched EXE and overlay fixture as the three arguments.
It checks all 128 sites over 16,384 states, both patch entry jumps, resume inside
the new instruction boundaries, and rejection of changed signatures.
Android play through character selection and stages still needs device testing.
