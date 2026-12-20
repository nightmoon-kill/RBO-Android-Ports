# Hybrid AOT prototype · 0.7.1 Experimental

[ภาษาไทย](#ภาษาไทย) · [English](#english)

## ภาษาไทย

ต้นแบบนี้เริ่มแปลงคำสั่ง x86 ของเกมบางฟังก์ชันเป็น C อัตโนมัติ แล้วคอมไพล์เป็น
ARM64 ตอนสร้าง APK ส่วนอื่นของเกมยังใช้ตัวรันเดิม จึงเป็น **Hybrid AOT ระยะแรก**
ยังไม่ใช่การ recompile ทั้งเกม และไม่ใช่การกู้ซอร์สต้นฉบับกลับมา

### วิธีลอง

1. ติดตั้ง `RBO-Android-0.7.1-Hybrid-AOT-Experimental-ARM64.apk` ทับแอปที่ใช้
   package ID และลายเซ็นเดียวกัน ข้อมูลเกมที่นำเข้าและเซฟในเกมจะยังอยู่
2. เปิด **Options → Hybrid AOT (Experimental) → On** แล้วเริ่มเกม
   ค่าเริ่มต้นเป็น **Off** และระบบจะปิด AOT ระหว่างเล่น LAN
3. ลองฉากและสกิลเดิมทั้งตอนเปิดและปิด AOT โดยใช้ตัวเรนเดอร์และการตั้งค่าอื่นเหมือนกัน
   ใช้ได้ทั้ง CPU renderer และ Vulkan; Turnip ยังเลือกจากเมนูเดิม
4. หากต้องการยืนยันการทำงาน ให้เปิด **Debugging → Share last game log** หลังเล่น
   มองหา `[AOT] enabled=1 installed=3/3` และรายงานที่ `calls` / `instructions` เพิ่มขึ้น
   จำนวนที่ติดตั้งอาจน้อยกว่า 3 เมื่อไฟล์เกมไม่ตรงกับฟังก์ชันที่รองรับ

ใช้ช่อง Save State แยกสำหรับรุ่นทดลอง สถานะที่บันทึกขณะเปิด AOT อาจมีจุดเข้าโค้ด
ที่แอปรุ่นเก่าไม่รู้จัก จึงควรโหลดด้วยรุ่นที่รองรับ AOT นี้ ส่วนเซฟจากระบบบันทึก
ภายในเกมยังใช้รูปแบบเดิม การโหลด Save State เก่าด้วยต้นแบบนี้มีการรองรับทั้งจุดเข้า
ฟังก์ชันและกรณีหยุดอยู่กลางชุดคำสั่งที่ถูกแทนที่

### ขอบเขตและผลทดสอบ

แปลง 3 ฟังก์ชัน: เติมข้อมูลสองค่าลงชุด vertex, เติมค่าเดียวลงชุด vertex และ
ตั้งค่าระเบียนข้อมูล ตรวจไบต์ของฟังก์ชันก่อนติดตั้งและก่อนเรียก หากไม่ตรงจะใช้
คำสั่งเดิม แต่ละการเรียกทำได้ไม่เกิน 4,096 คำสั่งก่อนคืนการควบคุมให้ตัวรันเดิม
ยังคงค่ารีจิสเตอร์ ธง สแต็ก สถานะ x87 และจำนวนคำสั่งของเกม

ทดสอบบนคอมพิวเตอร์เทียบกับตัวแปล x86 จริงในโปรเจกต์: ฟังก์ชันเกม 30,000 กรณี,
โค้ดทดสอบคำสั่ง 6,000 กรณี และการคำนวณธง 300,000 กรณี รวมถึงการหยุดทุกขอบเขต
คำสั่ง การโหลดสถานะ การเปิด–ปิด การปฏิเสธหน่วยความจำที่ไม่รองรับ และการทำงาน
ร่วมกับส่วนเร่งสกิลเดิม

การวัดเวลาเฉพาะฟังก์ชันบนคอมพิวเตอร์พบประโยชน์ในลูปที่ทำงานซ้ำ โดยรวมค่าใช้จ่าย
ของการกระโดด เรียกตัวเชื่อม และตรวจโค้ดแล้ว **ผลนี้ไม่ใช่ FPS ของเกมบน Android**
ยังไม่มีผลเล่นจริงจากโทรศัพท์สำหรับต้นแบบนี้ และ 3 ฟังก์ชันนี้อาจเป็นเพียงส่วนน้อย
ของเวลาในแต่ละเฟรม ต้องดู log บนเครื่องจริงก่อนขยายไปยังส่วนที่ใช้เวลามากกว่า

## English

This is an early **Hybrid AOT** prototype. A build-time translator decodes selected
x86 leaf functions into C, which the Android NDK compiles to ARM64 inside the APK.
The rest of the game continues through the existing interpreter and native hooks.
This is partial static recompilation, not a full-game recompilation or recovery of
the original game's source code. Original game files are still required separately.

### Trying it

Install the 0.7.1 experimental APK using the same package/signing certificate as the
installed app. In **Options → Hybrid AOT (Experimental)**, choose **On**, then start
the game. The default is **Off**. AOT is forced off for LAN sessions. It works with
both CPU and Vulkan renderers, independently of Performance mode and driver choice.

Compare the same scene/skills with AOT on and off while keeping other settings
constant. In **Debugging → Share last game log**, look for:

```text
[AOT] configured=1
[AOT] enabled=1 installed=3/3 slots_available=1
[AOT] enabled=1 active=3 calls=... instructions=... yields=... fallback=...
```

`calls` and `instructions` are cumulative counters. Increasing values confirm
execution of generated code. A smaller installed count means a signature/slot or
resume guard rejected a function. Unsupported bytes remain interpreted. Reporting
runs on audio ticks for both renderers, approximately every 120 game frames.

Use a separate Save State slot for testing. States created with AOT enabled may
contain reserved entry thunks and need an AOT-aware build; do not load them into
an older APK. Normal in-game saves retain their existing format. Old interpreter
states and snapshots stopped inside a replaced prologue are handled by this build.

### Translated functions

| EX3 entry | Generated function | Work |
| --- | --- | --- |
| `0x00403360` | `vertex_pair_fill` | Fill two attributes across a vertex array |
| `0x00403390` | `vertex_value_fill` | Fill one attribute across a vertex array |
| `0x0046ae20` | `record_init` | Initialize a small data record |

The translator walks closed control flow and emits C register operations, memory
checks and direct labels. Unsupported instructions, prefixes, operand sizes,
external/indirect control flow and overlapping instructions fail generation.
This prototype intentionally limits itself to a small 32-bit integer subset;
calls, x87/SSE and general executable translation are not implemented.

The generated header and byte signatures are checked in. Ordinary APK builds do
not need Capstone or the original executable. To regenerate using your own EX3:

```sh
python -m pip install 'capstone>=5,<6'
python recomp/generate_aot.py /path/to/RBO_Ex3.exe
```

No original executable or game data is packaged by the translator.

### Runtime and validation

The runtime checks the complete selected function before patching and before each
native call. Each entry uses a five-byte jump into reserved HLE slots 4092–4094;
the existing skill hook retains slot 4095. These addresses are stable and no HLE
table entries are added. A collision with the existing table disables installation.

Generated functions retain CPU state and count original instructions, remove the
entry jump's extra instruction count, and execute at most 4,096 instructions per
dispatch. Near a quantum boundary the budget has a minimum of five instructions
to finish the overwritten prologue. On a yield, the interpreter can continue at
the exact next instruction. On an unsupported memory access or attempted write
to executable memory, the runtime restores the entry and continues in the
interpreter from the first unexecuted instruction. Code writes are not swallowed.

The [host tests](tests/README.md#hybrid-aot-checks) compare the actual repository
interpreter with generated code across 30,000 real-function cases, 6,000 synthetic
instruction fixtures and 300,000 ALU/flag cases. They also cover every instruction
yield boundary in the small fixtures, bounds and code-write fallback, the installed
dispatch chain, OFF, old/thunk state resume, counter wrap and reserved-slot collision.
Generation reproducibility and malformed/unsupported input rejection are checked.

The included host benchmark measures complete `cpu_run` calls with patched entry,
dispatch and signature checks. It demonstrates a benefit for these selected loops
on that host. It does **not** measure Android performance or whole-game FPS.
The ARM64 APK builds and passes package/signature checks; Android gameplay,
stability and performance still require device testing. Profiling the remaining
interpreter work on a device is the next step before translating larger regions.
