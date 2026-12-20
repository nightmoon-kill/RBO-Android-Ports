# RBO Android 2.0.1 · Full AOT Performance Test

## ภาษาไทย

- สร้างการตรวจลายคำสั่งจากค่าคงที่ลงในโค้ด native โดยตรง ลดการเรียกฟังก์ชันตรวจซ้ำในหน้าโค้ดที่มีแพตช์
- ให้การเปลี่ยน native page หลายครั้งอยู่ภายในช่วงงานเดียวที่จำกัดด้วยงบคำสั่ง และลดการตรวจแพตช์ภาษาไทยในตำแหน่งที่ไม่เกี่ยวข้อง
- ลดการตรวจสูตรแบบค้างซ้ำทุกหน้าโค้ด โดยให้บริการที่ขอบช่วงงานหรือ HLE แบบตัวรันเดิม พร้อมทดสอบกรณีเปิดสูตรค้าง
- คงการตรวจคำสั่งที่เปลี่ยน การเรียก HLE จุดพัก Save State สูตร ค่า Widescreen และแพตช์ภาษาไทย ไม่มี interpreter fallback ใน Full mode
- เพิ่ม `optimized=1` และ `native_slices=` ใน log เพื่อช่วยตรวจผลบนเครื่องจริง
- คงฟีเจอร์ฐาน 1.0.1 และตัวเลือก Off / Hybrid / Full ค่าเริ่มต้นยังเป็น Off ตั้งเวอร์ชัน 2.0.1 และ versionCode 40 พร้อมลายเซ็นเดิม
- รุ่นนี้เป็นการทดสอบประสิทธิภาพ ผลวัดฟังก์ชันบนคอมพิวเตอร์ไม่ได้ยืนยัน FPS หรือความลื่นบน Android

## English

- Emits constant instruction signatures directly into native workers, avoiding out-of-line signature calls on changed code pages
- Keeps native page transitions within a bounded instruction slice and avoids consulting the Thai overlay at unrelated addresses
- Services held cheat flags at HLE/slice boundaries like the original core, rather than breaking the slice at every native page; adds a regression check for a held cheat flag
- Preserves modified-code guards, HLE calls, stop addresses, Save States, cheats, Widescreen operands and the Thai patch; Full mode retains zero interpreter fallback
- Adds `optimized=1` and `native_slices=` log fields for device measurements
- Retains the 1.0.1 feature base and Off / Hybrid / Full options, with Off as the default; version 2.0.1, versionCode 40, existing signing key
- This is a performance test build. Host function microbenchmarks do not establish Android FPS or gameplay smoothness

---

# RBO Android 2.0 · Full AOT Experimental

## ภาษาไทย

- รวมฟีเจอร์ฐาน **1.0.1**: เลือกโฟลเดอร์เกมโดยตรง, Change Game Folder, All files access, เซฟใน `DATA/SaveData/`, Save State และภาพใน `SaveStates/` พร้อมตัวเลือกคัดลอกเซฟเดิมเฉพาะไฟล์หรือช่องที่ยังว่าง
- แก้ Full AOT หยุดก่อนถึงหน้าเลือกเซฟที่ `0041145d`: เพิ่ม native overlay สำหรับโค้ดแสดงข้อความของแพตช์ภาษาไทย 1.2 รวม 128 ตำแหน่ง รองรับจุดกระโดดทั้งสองและการกลับจาก Save State ในพื้นที่โค้ดเพิ่มเติม
- คงการตรวจคำสั่งก่อนรันและไม่ย้อนใช้ interpreter ใน Full AOT พร้อมรองรับค่า Widescreen ตามเดิม
- เล่นคนเดียวล้างปุ่ม P2/P3 พร้อมเก็บสำรองและคงปุ่ม P1 ส่วน LAN ใช้ปุ่มของห้องและเซฟชั่วคราว
- คง Vulkan/Turnip, Performance mode, แคชทรัพยากรและการรวมคำสั่งวาด, สูตร HP/SP และแต้ม 999, จอรอง Monsters / Move List / Status, ENG/THAI และเสียงเพลงอินโทร
- ตั้งเวอร์ชัน **2.0**, versionCode **39**, ชื่อ **RBO Android**, package และกุญแจลงนามเดิมสำหรับติดตั้งทับ
- ผ่านการเทียบ Full AOT บนคอมพิวเตอร์ 196,505 จุดคำสั่ง และแพตช์ภาษาไทย 16,384 กรณี รวมการจำลองจุดหยุดใน log และตรวจ APK ที่ส่งมอบ ยังต้องทดสอบผ่านหน้าเลือกตัวละครและเข้าเล่นบน Android จริง

## English

- Integrates the **1.0.1 feature base**: direct game-folder selection, Change Game Folder, All files access, normal saves in `DATA/SaveData/`, portable Save States/thumbnails in `SaveStates/`, and optional copying of missing legacy saves without overwriting existing files
- Fixes the reported Full AOT stop at `0041145d` before character-save selection by statically compiling the Thai 1.2 text-rendering patch into a 128-site native overlay; covers both entry jumps and resume inside the added code
- Retains exact instruction-signature guards, zero interpreter fallback in Full mode, and Widescreen operand support; unknown code modifications still stop explicitly
- Solo play clears P2/P3 bindings, preserves P1 and backs up the original configuration; LAN keeps its room controls and temporary saves
- Preserves Vulkan/Turnip, Performance mode, asset caching and draw batching, HP/SP and 999-point cheats, Monsters / Move List / Status tabs, ENG/THAI, and intro music decoding
- Sets app version **2.0**, versionCode **39**, label **RBO Android**, with the existing package and signing key for in-place updates
- Host checks cover 196,505 Full AOT sites and 16,384 Thai-patch states, reproduce both formerly rejected entry jumps, and verify the delivered APK. Android character selection and gameplay still require device testing

---


# RBO Android 0.7.2 · Full AOT Experimental (local build)

## ภาษาไทย

- เพิ่ม Full AOT สำหรับทั้งช่วงโปรแกรม EX3 ที่กู้คืนตำแหน่งคำสั่งได้ สร้าง C และคอมไพล์เป็น ARM64 ก่อนสร้าง APK
- ครอบคลุมจุดเข้าจาก direct CALL และ entry point 3,090 จุด และทั้ง 128,545 ตำแหน่งคำสั่งบนกราฟเรียกตรงที่ติดตามได้ รวมโค้ดที่สร้างได้ 196,505 ตำแหน่งจากการสำรวจแบบกว้าง
- โหมด Full ไม่ถอดรหัสคำสั่งผ่านตัวรันเดิมระหว่างเล่น หากเจอจุดที่ยังไม่รองรับหรือโค้ดเปลี่ยนแบบที่ไม่รู้จักจะหยุดและระบุตำแหน่งใน log มี native stop 1,333 ตำแหน่งนอกกราฟเรียกตรง รวมทั้งคำสั่งผิดพลาดและข้อมูลแทรก จึงยังเป็นรุ่นทดลอง
- เพิ่ม Options → Recompiler พร้อม Off / Hybrid AOT / Full AOT และข้อความ ENG / THAI ค่าที่เคยเลือก Hybrid จะยังคงเดิม ทั้งสองโหมด AOT ปิดระหว่างเล่น LAN
- คงระบบเสียง Vulkan/Turnip สูตร จอรอง และรูปแบบหน่วยความจำของพอร์ต พร้อมรองรับ native hook, การเรียกกลับเข้าเกม, การโหลดสถานะกลางฟังก์ชัน และตัวแปร Widescreen
- เพิ่ม FPREM1 และแก้ carry ของ SHLD พร้อมเทียบกับ CPU x86 จริง 10,000 กรณีต่อคำสั่ง
- ผ่านการตรวจ 196,505 ตำแหน่งคำสั่งด้วยข้อมูลเริ่มต้นที่ใช้ได้ 785,796 ชุด ชุดตั้งต้นที่ใช้ไม่ได้ 224 ชุดแยกรายงานไว้ ผลเล่นจริงและ FPS บน Android ยังต้องทดสอบบนอุปกรณ์

## English

- Adds a whole-image EX3 Full AOT backend: recovered instructions become generated C and compile to ARM64 before packaging.
- Covers 3,090 direct-call/entry candidates and all 128,545 instruction sites in the recovered direct-call graph. Broader recovery emits 196,505 native instruction sites.
- Full mode has no runtime interpreter fallback. Unsupported or unexpectedly modified code stops with a logged address. There are 1,333 explicit native stop sites outside the direct-call graph, including intentional traps and inline data interpreted as instructions; this remains experimental.
- Adds Options → Recompiler with Off / Hybrid AOT / Full AOT and ENG/THAI text. Existing Hybrid preferences are preserved. Both AOT modes are disabled during LAN.
- Retains the native compatibility, audio, rendering, cheats and companion services. Handles native hooks, nested callbacks, old prologue states, CPU0 serialization and Widescreen operands.
- Adds FPREM1 support and corrects SHLD carry calculation, with 10,000 physical x86 checks per instruction.
- Differential checks pass across 196,505 instruction sites and 785,796 valid initial states; 224 invalid fixtures are reported separately. Android gameplay, stability and frame-time measurements still require device testing.

[ขอบเขตและวิธีลอง / Scope and testing](Android/vulkan/FULL_AOT.md)

---

# RBO Android 0.7.1 · Hybrid AOT Experimental (local prototype)

## ภาษาไทย

- เพิ่มต้นแบบ Hybrid AOT: แปลงฟังก์ชัน x86 ขนาดเล็ก 3 จุดเป็น C อัตโนมัติ แล้วคอมไพล์เป็น ARM64 ภายใน APK ส่วนที่เหลือยังใช้ตัวรันเดิม
- เพิ่ม Options → Hybrid AOT (Experimental) พร้อมคำอธิบายไทยและอังกฤษ ค่าเริ่มต้น Off และปิดระหว่างเล่น LAN
- ตรวจโค้ดก่อนใช้ AOT และกลับไปใช้คำสั่งเดิมเมื่อไม่รองรับ พร้อมบันทึกจำนวนการเรียกและคำสั่งที่ทำผ่าน AOT ใน game log
- รองรับการกลับจาก Save State เก่าและจุดพักกลางฟังก์ชัน ควรใช้ช่อง Save State แยกเมื่อทดลอง เพราะสถานะที่เปิด AOT ต้องใช้แอปที่รองรับระบบนี้
- ผ่านการเทียบตัวรันจริง 30,000 กรณีจากฟังก์ชันเกม, 6,000 กรณีคำสั่งทดสอบ และ 300,000 กรณีธงคำสั่ง รวมถึงตรวจการสร้าง ARM64 APK ผลความลื่นบน Android ยังต้องทดสอบบนเครื่องจริง

## English

- Adds an early Hybrid AOT translator: three small x86 functions become generated C and compile to ARM64 in the APK. Other game code retains the current engine.
- Adds Options → Hybrid AOT (Experimental) with ENG/THAI text, default Off and forced off during LAN play.
- Checks function bytes before native execution, preserves interpreter fallback, and logs cumulative AOT call/instruction counters.
- Handles old Save States and prologue resume. Use a separate test slot: AOT-enabled states need an AOT-aware build.
- Differential checks pass for 30,000 real-function cases, 6,000 generated instruction fixtures and 300,000 ALU/flag cases. The ARM64 APK builds; Android gameplay and performance still need device testing.

[รายละเอียดต้นแบบ / Prototype scope and testing](Android/vulkan/AOT.md)

---

# RBO Android 1.0.1

## ภาษาไทย

### เปลี่ยนแปลงจาก 0.7.0

- **เล่นจากโฟลเดอร์เกมโดยตรง** กด **Select Game Folder** แล้วเลือกโฟลเดอร์ที่มี `RBO_Ex3.exe` และ `DATA` แอปจำโฟลเดอร์ไว้และเปิดเกมจากที่เดิมโดยไม่คัดลอกไฟล์เกม เปลี่ยนได้ที่ **Options → Change Game Folder**
- **เก็บเซฟไว้กับเกม** เซฟปกติอยู่ใน `DATA/SaveData/` ส่วน Save State ทั้ง 10 ช่องและภาพย่ออยู่ใน `SaveStates/` ข้าง ๆ `DATA` สามารถย้ายโฟลเดอร์เกมพร้อมเซฟไปเครื่องอื่นได้
- **แก้การตั้งค่าปุ่มตอนเล่นคนเดียว** ปุ่ม **Play** จะล้างการผูกปุ่มของผู้เล่น 2 และ 3 ที่ค้างอยู่ในไฟล์ตั้งค่าปุ่ม และสำรองไฟล์เดิมไว้ โหมด LAN ใช้การตั้งค่าของห้องตามเดิม
- **ชื่อแอป** แสดงเป็น **RBO Android**

ต้องใช้โฟลเดอร์ที่เขียนไฟล์ได้ บน Android 11 ขึ้นไปให้เปิด **All files access** เมื่อแอปขอสิทธิ์ เมนูแพตช์ภาษาไทยและ Widescreen จะทำงานกับโฟลเดอร์ที่เลือก

**การติดตั้ง** APK นี้ติดตั้งทับบิลด์ 1.0 ที่ใช้ลายเซ็นเดียวกันได้ ส่วน **0.7.0 จาก GitHub ใช้ลายเซ็นต่างกัน** ควรเก็บแอปเดิมไว้หากยังมีเซฟในพื้นที่ส่วนตัวของแอป

## English

### Changes since 0.7.0

- **Play directly from the game folder.** Choose **Select Game Folder** and pick the folder containing `RBO_Ex3.exe` and `DATA`. The app remembers the folder and reads game files in place. Switch folders under **Options → Change Game Folder**.
- **Keep saves with the game.** Regular saves live in `DATA/SaveData/`. All ten Save State slots and their thumbnails live in `SaveStates/` beside `DATA`. Copy the whole game folder to move the game and its saves to another device.
- **Solo controller fix.** Launching with **Play** clears leftover Player 2 and Player 3 bindings and backs up the original control files. LAN sessions continue to use their own controller configuration.
- **App name.** The launcher displays **RBO Android**.

Choose a writable local folder. On Android 11 or later, grant **All files access** when prompted. Thai language and widescreen patches apply to the selected game folder.

**Installation.** This APK can update a 1.0 build signed with the same key. The **0.7.0 GitHub release uses a different signing certificate**. Keep that app installed if you still have saves in its private storage.

# RBO Android 0.7.0 — LAN Experimental

**Experimental / Pre-release · รุ่นทดลอง**

## ภาษาไทย

### เล่นร่วมกันผ่าน LAN

- เพิ่มเมนู **LAN multiplayer → Create room / Join room** เจ้าห้องเป็น **P1** ผู้เข้าร่วมเป็น **P2**
- เชื่อมต่อผ่าน Wi-Fi วงเดียวกัน ด้วย IPv4 และรหัสห้อง 6 หลัก เมื่อ P2 พร้อม เจ้าห้องกด **Start game**
- แต่ละเครื่องรันเกมเองและแลกเปลี่ยนข้อมูลปุ่ม รุ่นนี้ยังไม่ได้ใช้การส่งภาพจากเจ้าห้อง
- ไม่ตรวจเทียบไฟล์เกมก่อนเข้าห้อง แยกข้อความรหัสห้องผิดและเวอร์ชัน LAN ไม่ตรงกันให้ชัดเจน
- ใช้ปุ่มสัมผัสหรือจอยของแต่ละเครื่องควบคุมผู้เล่นของตน พร้อมป้ายแสดง LAN · P1 / P2

### เสียงและประสิทธิภาพ

- เรียกขั้นตอนเปิดเสียงและขอ audio focus หลังเริ่มเกมผ่านห้อง LAN เพื่อให้ระบบเสียงกลับมาทำงานตามวงจรปกติของแอป
- ใช้ Vulkan และ Turnip ตามที่เลือกใน Options พร้อมเปิดตัวเร่งประสิทธิภาพสำหรับ LAN
- รวมข้อมูลปุ่มแต่ละรอบเป็นแพ็กเก็ต 16 ไบต์ ส่งครั้งเดียว และนำบัฟเฟอร์กลับมาใช้ซ้ำ เพื่อลดการเรียกส่งข้อมูลและการสร้างออบเจ็กต์ระหว่างเล่น

### วิธีลองและข้อจำกัด

1. ติดตั้ง **0.7.0 ทั้งสองเครื่อง** นำเข้าเกม Expansion 3 ของแต่ละเครื่อง แล้วเชื่อม Wi-Fi เดียวกัน
2. เลือก **Options → Renderer → Vulkan** หากต้องการใช้ Vulkan
3. P1 สร้างห้อง แล้วให้ P2 กรอก IP และรหัสห้อง จากนั้น P1 กดเริ่มเกม

- LAN ใช้ **สำเนา SaveData ชั่วคราวจากเจ้าห้อง** ผลการเล่นยังไม่รวมกลับเข้าเซฟหลักของทั้งสองเครื่อง
- ใน LAN ปิดสูตร, Save State และหน้าข้อมูลแบบพักเกมบนจอเดียว พร้อมข้ามอินโทร ส่วนจอรองยังเปิดดูข้อมูลได้
- ออกจากเกมหรือส่งแอปไปเบื้องหลังจะตัดห้อง ยังไม่มีเข้าร่วมกลางด่าน เชื่อมต่อกลับ หรือค้นหาห้องอัตโนมัติ
- ระบบหยุดเซสชันเมื่อการเชื่อมต่อขาดหรือข้อมูลตรวจสถานะไม่ตรงกัน การตรวจนี้ครอบคลุม CPU และโปรไฟล์บางส่วน ไม่ได้รับประกันว่าทุกสถานะเกมจะตรงกันตลอดด่าน
- มีรายงานจากผู้ใช้งานว่า LAN เชื่อมเล่นร่วมกันได้ ส่วนเสียงและประสิทธิภาพของ APK 0.7.0 ยังรอผลทดสอบบน Android สองเครื่องจริง
- ตรวจการสร้าง APK ลายเซ็น และไฟล์ภายในแล้ว ทดสอบเครือข่าย 654 ข้อ ทางรับปุ่ม native และชุดคำนวณเอฟเฟกต์ 30,000 กรณีผ่าน

## English

### LAN multiplayer

- Adds **LAN multiplayer → Create room / Join room**. The host is **P1** and the joining player is **P2**.
- Connect over the same Wi-Fi LAN using an IPv4 address and a six-digit room code. When P2 is ready, the host selects **Start game**.
- Each device runs the game and exchanges inputs. This build does not stream video from the host.
- Does not compare game files before joining. Wrong room codes and incompatible LAN versions have separate messages.
- Each device's touch controls or controller operates its assigned player, with a LAN · P1 / P2 label.

### Audio and performance

- Runs the normal audio activation and audio-focus sequence after deferred LAN startup so sound output can become active.
- Honors the Vulkan/Turnip selection in Options and enables performance acceleration for LAN.
- Sends each input exchange as one reusable 16-byte packet to reduce socket writes and per-poll allocations.

### Trying the build and limitations

1. Install **0.7.0 on both devices**, import your Expansion 3 files, and connect to the same Wi-Fi.
2. Select **Options → Renderer → Vulkan** to use Vulkan.
3. P1 creates a room; P2 enters its IP address and code; P1 then starts the game.

- LAN uses a **temporary copy of the host's SaveData**. Session progress is not merged back into either device's main saves.
- Cheats, Save States and the paused single-screen companion are disabled in LAN, and the intro is skipped. Secondary-display information remains available.
- Leaving or backgrounding the game disconnects the session. Mid-stage joining, reconnect and automatic room discovery are not implemented.
- Connection failures or state-check mismatches stop the session. Checks cover the CPU and selected profile data, not every part of the game world.
- Users have reported successful LAN play. The final 0.7.0 audio and performance changes still need verification on two Android devices.
- APK build, signature and contents were checked. The 654 network checks, native input-hook tests and 30,000 effect-calculation comparisons pass.

[Source and build instructions](https://github.com/nightmoon-kill/RBO-Android-Ports/tree/main/Android/vulkan) · [LAN guide](https://github.com/nightmoon-kill/RBO-Android-Ports/blob/main/Android/vulkan/LAN.md)

Requires **Android 9+ / ARM64** and your own game files. APK package: `com.nakpaaiyaa.rbo.cmp0600`. In-place updates require the same package ID and signing certificate. Download the APK and SHA-256 file from **Assets**.

---

# RBO Android 0.6.7

[ภาษาไทย](#ภาษาไทย) · [English](#english)

## ภาษาไทย

## ประสิทธิภาพการเรนเดอร์และเอฟเฟกต์

- รวมคำสั่งวาด Vulkan ที่อยู่ติดกันและใช้สถานะเดียวกันเป็นชุด ลดภาระ CPU ในการเตรียมและส่งคำสั่งไปยัง GPU โดยรักษาลำดับภาพโปร่งใส การผสมสี และขอบเขตการวาด
- เร่งการเตรียมจุดภาพเอฟเฟกต์ด้วยโค้ด native ครอบคลุมพิกัด ความลึก สี และการตรวจขอบจอ ลดงานจำลองคำสั่ง x86 ในชุดคำนวณที่ถูกเรียกบ่อยขณะใช้สกิล โดยคงผลการคำนวณเดิม
- เก็บบล็อกข้อมูลไฟล์ทรัพยากรในแคช LRU สูงสุด 32 MiB และใช้เธรดผู้ช่วยความสำคัญต่ำอ่านข้อมูลล่วงหน้า รองรับไฟล์ PAC, DAT, IMG, FOB, BMP และ WAV แบบอ่านอย่างเดียวใน DATA
- แคชเก็บข้อมูลไฟล์เพื่อใช้ซ้ำ ส่วนภาพที่ถอดแล้วและภาพบน GPU ใช้ระบบทรัพยากรของตัวเรนเดอร์ เธรดผู้ช่วยไม่แก้ข้อมูลตัวละครหรือสถานะเกม
- **Options → Performance mode** เปิดเป็นค่าเริ่มต้น สามารถเลือกเปิดหรือปิดก่อนเริ่มเกมได้
- เพิ่มข้อมูลตรวจประสิทธิภาพใน **Debugging → Share last game log** ได้แก่ `[Vulkan perf]`, `[Asset cache]`, `[Asset I/O]`, `[CPU hotspots]` และ `[Skill native]`

## สูตรช่วยเล่น

- **Cheat → HP / SP** มี Inf HP และ Inf SP เติมกลับตามค่าสูงสุดของตัวละครขณะอยู่ในด่าน
- **Cheat → Stat Point / Skill Point** มีสวิตช์แยกสำหรับคง **Stat Point 999** และ **Skill Point 999** เปิดไว้ก่อนเลือกตัวละครได้ และจะเริ่มเติมเมื่อตัวละครพร้อม
- การปิดสวิตช์จะหยุดเติม แต้มที่ได้รับไปแล้วยังคงอยู่ เกมใช้ขั้นตอนบันทึกเซฟตามปกติ

## จอรองและข้อมูลตัวละคร

รองรับตัวละครที่กำลังเล่นหนึ่งตัว พร้อมเมนูสามแท็บ:

- **Monsters** — หน้าหลักเมื่อเปิดจอรอง แสดงจำนวนรวมของมอนสเตอร์ที่เกิดแล้วและยังมีชีวิตในพื้นที่ปัจจุบันด้วยตัวเลขขนาดใหญ่ เมื่อเหลือศูนย์จะแสดงสถานะพื้นที่ว่าง โดยไม่นับศัตรูที่จะเกิดในรอบถัดไป และไม่มีรูปมอนสเตอร์
- **Move List** — เลือกอาชีพและเพศตามตัวละครที่กำลังเล่นอัตโนมัติ สามารถเลือกดูอาชีพอื่นเอง และกด **Auto** เพื่อกลับมาติดตามตัวละคร
- **Status** — แสดงอาชีพ เลเวล EXP, HP/SP ปัจจุบันและค่าสูงสุด, STR/AGI/VIT/INT/DEX/LUK รวมถึง Stat Point และ Skill Point ที่เหลือ ในธีมเข้มขอบทอง

อุปกรณ์จอเดียวเปิดดูแท็บเหล่านี้ได้จากปุ่ม Move List ระหว่างเล่น เมื่อยังไม่มีข้อมูลตัวละครหรือพื้นที่ แอปจะแสดงสถานะรอข้อมูล ไม่แสดงค่าศูนย์แทนข้อมูลที่ยังไม่พร้อม

## เสียงอินโทร

- รองรับเสียง **MPEG Layer I** ใน `DATA/Movie/opening.mpg` ผ่านตัวถอดเสียงซอฟต์แวร์ และส่งเสียงเข้าระบบผสมเสียงของเกมตามเวลาของวิดีโอ
- จัดการระดับเสียง การหยุดชั่วคราว การเริ่มเล่นซ้ำ และการล้างเสียงค้างเมื่ออินโทรหยุดหรือจบ

## ภาษา การติดตั้ง และการใช้งาน

- **Options → Language** เลือก **ENG / THAI** ได้ ค่าเริ่มต้นเป็น ENG และจดจำภาษาที่เลือก เมนู กล่องข้อความ และข้อมูลจอรองใช้ภาษาเดียวกัน ส่วนชื่อท่าใช้ชื่อเฉพาะตามรายการเกม
- ชื่อแอปแสดงเป็น **RBO Android** รองรับ **Android 9 ขึ้นไป / ARM64** และต้องใช้ไฟล์เกม Expansion 3 ที่ผู้เล่นมีสิทธิ์ใช้งานเอง
- APK ใช้รหัสแพ็กเกจ `com.nakpaaiyaa.rbo.cmp0600` การติดตั้งทับจะเก็บข้อมูลเกมและเซฟเมื่อรหัสแพ็กเกจและลายเซ็นตรงกับแอปที่ติดตั้งอยู่
- มี Save State / Load State 10 ช่อง พร้อมเวลาและภาพย่อของเกม การบันทึกสถานะระหว่างเล่นอาจหยุดเกมชั่วคราวขณะเขียนข้อมูล
- รองรับตัวเรนเดอร์ Vulkan พร้อมไดรเวอร์ระบบและการติดตั้งไดรเวอร์ Turnip ที่เข้ากันได้

## การตรวจสอบและขอบเขต

- เทียบชุดคำนวณเอฟเฟกต์กับการรันคำสั่ง EX3 ในตัวจำลอง 30,000 กรณี ตรวจตำแหน่งภาพ รีจิสเตอร์ ธง และสถานะ FPU รวมถึงการเปิด/ปิดทางเร่ง การกลับไปใช้คำสั่งเกม และการโหลดสถานะที่หยุดกลางคำสั่ง
- ทดสอบแคช การอ่านพร้อมกัน การอ่านล่วงหน้า ขอบเขตหน่วยความจำ ลำดับคำสั่งวาด ตัวอ่านข้อมูลจอรอง ภาษา และความครบถ้วนของไฟล์ใน APK
- ทดสอบถอดเสียงไฟล์อินโทรจริงครบประมาณ 96 วินาที รวมการปิดเสียง การเริ่มซ้ำ และการจบไฟล์
- ได้รับการยืนยันผลการเล่นจากผู้ใช้งานบน **Snapdragon 7 Gen 4** ประสิทธิภาพจริงขึ้นกับอุปกรณ์ ความร้อน ฉาก เอฟเฟกต์ และไดรเวอร์ จึงไม่ได้รับประกัน 60 FPS ทุกสถานการณ์
- จำนวนมอนสเตอร์เป็นจำนวนในพื้นที่ที่เกิดแล้ว ไม่ใช่จำนวนศัตรูทั้งหมดของด่าน และยังไม่มีเปอร์เซ็นต์ความคืบหน้าด่าน

ซอร์สและวิธีสร้างแอปอยู่ใน [Android/vulkan](Android/vulkan/README.md) พร้อมสิทธิ์การใช้งานไลบรารีที่รวมมาด้วย ตัวติดตั้งและไฟล์ SHA-256 อยู่ใน Assets ของ release

---

## English

### Rendering and effect performance

- Batches adjacent Vulkan draw calls with identical render state to reduce CPU command preparation and submission overhead while preserving translucent draw order, blending and clipping.
- Uses native code to prepare and clip effect geometry, including coordinates, depth and color. This reduces x86 instruction emulation in a frequently used skill-effect routine while preserving its calculations.
- Reuses read-only DATA asset blocks in a bounded 32 MiB LRU cache. A low-priority background worker reads ahead for PAC, DAT, IMG, FOB, BMP and WAV files.
- The cache stores raw file bytes; decoded images and GPU textures remain managed by the renderer. The worker does not modify character data or game state.
- **Options → Performance mode** defaults to ON and can be changed before starting the game.
- **Debugging → Share last game log** includes Vulkan perf, Asset cache, Asset I/O, CPU hotspots and Skill native diagnostics.

### Cheats

- **Cheat → HP / SP** provides independent Inf HP and Inf SP switches that refill the active character to its maximum during a stage.
- **Cheat → Stat Point / Skill Point** provides independent switches to maintain **999 Stat Points** and **999 Skill Points**. Enable them before character selection; refilling starts once the selected character is initialized.
- Turning a switch off stops refilling. Points already granted remain available, and the game uses its normal save process.

### Secondary display and character information

The companion follows the single active character and provides three tabs:

- **Monsters** opens by default on the secondary display. A large total shows living enemies already spawned in the current area. Zero displays Area clear. Future waves are excluded, and monster pictures are not displayed.
- **Move List** automatically follows the character's class and gender. Browse another class manually, then select **Auto** to resume following.
- **Status** shows class, level, EXP, current/maximum HP and SP, STR/AGI/VIT/INT/DEX/LUK, and remaining Stat Points and Skill Points in a dark theme with gold accents.

Single-screen devices can open the same tabs through the in-game Move List button. When character or area data is unavailable, the companion displays a waiting state instead of reporting zero.

### Intro music

- Decodes the **MPEG Layer I** soundtrack in `DATA/Movie/opening.mpg` in software and feeds it into the game's audio mixer using the video clock.
- Handles volume, pause, replay and clearing queued audio when the intro stops or ends.

### Language, installation and everyday use

- **Options → Language** selects **ENG / THAI**, defaults to ENG and remembers the selection. Menus, dialogs and companion information use the selected language; move names retain their game-specific spelling.
- The installed app is named **RBO Android** and requires **Android 9 or later / ARM64** plus your own legally obtained Expansion 3 game files.
- The package ID is `com.nakpaaiyaa.rbo.cmp0600`. Updating in place preserves imported game data and saves when both the package ID and signing certificate match the installed app.
- Includes ten Save State / Load State slots with timestamps and gameplay thumbnails. Writing a state may briefly pause gameplay.
- Supports Vulkan with the system driver and compatible imported Turnip drivers.

### Validation and scope

- Compares the native effect calculations against EX3 instructions executed by the emulator over 30,000 cases, checking memory, registers, flags and FPU state, plus hook enable/disable, fallback and state restoration within the patched prologue.
- Tests cache reuse, concurrent reads, read-ahead, memory boundaries, draw order, companion decoding, localization and final APK contents.
- Decodes approximately 96 seconds of the actual intro soundtrack, including mute, replay and end-of-file checks.
- Play was confirmed satisfactory by the user on **Snapdragon 7 Gen 4**. Actual performance depends on the device, heat, scene, effects and driver; 60 FPS is not guaranteed in every situation.
- Monster totals cover spawned enemies in the current area, not every enemy in the stage. Stage completion percentages are not implemented.

Source, build instructions and bundled library licenses are available in [Android/vulkan](https://github.com/nightmoon-kill/RBO-Android-Ports/tree/main/Android/vulkan). The installer and SHA-256 file are provided as release assets.

---

# RBO Android 0.5.9

## ภาษาไทย

### เพิ่มจาก 0.5.7

- **Save State / Load State 10 ช่อง** แตะไอคอนแผ่นดิสก์ระหว่างเล่นเพื่อเซฟกลางด่านหรือโหลดกลับไปยังจุดที่บันทึกไว้ แต่ละช่องแสดงเวลาเซฟ พร้อมถามยืนยันก่อนเซฟทับหรือโหลด
- **ภาพย่อในช่องเซฟ** แอปจับเฉพาะภาพเกมและแสดงข้างเวลาเซฟเมื่อบันทึกสำเร็จ เซฟเดิมจาก 0.5.8 โหลดได้ตามเดิม และจะมีภาพย่อเมื่อเซฟลงช่องนั้นอีกครั้ง
- **ไอคอนระหว่างเล่น** ปุ่ม Touch, Cheat, Move List และ Save State ใช้ไอคอนลายเส้นในกรอบจัตุรัสโปร่งใส
- **ชื่อแอป** แสดงเป็น **RBO Android** ใต้ไอคอน ส่วนเวอร์ชัน **0.5.9** ยังแสดงในหน้าแรกของแอป

ไฟล์ติดตั้งรองรับ ARM64 บน Android 9 ขึ้นไป และใช้แพ็กเกจกับลายเซ็นเดียวกับ 0.5.7 และ 0.5.8 สำหรับอัปเดตทับ

## English

### Changes since 0.5.7

- **10 Save State / Load State slots.** Tap the floppy-disk icon during gameplay to save mid-stage or restore a saved point. Each slot shows its save time, and the app asks for confirmation before overwriting or loading a state.
- **Save-state thumbnails.** A gameplay-only screenshot appears alongside the save time after a successful save. Existing 0.5.8 states can still be loaded and gain a thumbnail the next time you save to that slot.
- **In-game icons.** Touch, Cheat, Move List, and Save State now use outline icons in transparent square buttons.
- **App name.** Android displays **RBO Android** under the app icon. The app's home screen still shows version **0.5.9**.

The ARM64 APK requires Android 9 or later and uses the same package ID and signing certificate as 0.5.7 and 0.5.8 for in-place updates.

# RBO Android 0.5.7

## ภาษาไทย

**RBO Android 0.5.7** เพิ่ม Move List สำหรับเครื่องจอเดียวและสองจอ เทียบกับรีลีส 0.5.3

- **เครื่องสองจอ** แสดง Move List บนจอรองเมื่อ Android ตรวจพบจอที่รองรับ เล่นเกมต่อบนจอหลักได้ตามปกติ
- **เครื่องจอเดียว** แตะ **Moves** ข้างปุ่ม Cheat เพื่อเปิดรายการและพักเกมชั่วคราว ปุ่ม Moves จะซ่อนระหว่างดูรายการเพื่อไม่ให้ทับช่องเลือกตัวละคร กด **×** หรือ **Back** เพื่อกลับไปเล่นต่อ
- **ข้อมูลท่า** เลือกดูได้ครบทั้ง 7 อาชีพและสลับตัวละครชาย/หญิง รายการแสดงคำสั่งและเงื่อนไขค่าสถานะในหน้าเดียว พร้อมพื้นหลังซีเปียตามตัวละคร และแสดงข้อมูลสำหรับอ้างอิงระหว่างเล่น

ไฟล์ติดตั้ง **ARM64** สำหรับ Android 9 ขึ้นไป ใช้แพ็กเกจและลายเซ็นเดียวกับ 0.5.3 จึงอัปเดตทับได้ ตัวแอปยังต้องใช้ไฟล์เกมเดิม

## English

**RBO Android 0.5.7** adds a Move List for single- and dual-screen devices since the 0.5.3 release.

- **Dual-screen devices** show the Move List on a compatible secondary display detected by Android while gameplay continues on the main display.
- **Single-screen devices** can tap **Moves** next to Cheat to open the list and pause the game. The Moves button stays hidden while the list is open so the character selector is unobstructed. Press **×** or **Back** to resume.
- **Move reference** covers all seven classes and male/female variants. Commands and stat requirements appear on one screen with sepia character backgrounds.

The **ARM64** APK requires Android 9 or later. It uses the same package ID and signing certificate as 0.5.3 for an in-place update. Original game files are still required.

# RBO Android 0.5.3

## ภาษาไทย

- จัดหน้าแรกเป็น Play, Options, Patch และ Debugging พร้อมแสดงเลขเวอร์ชัน
- เพิ่มตัวเรนเดอร์ Vulkan และตัวเลือกนำเข้าและสลับไดรเวอร์ Turnip ใน Options
- ย้ายการติดตั้งและลบแพตช์ภาษาไทยและ Widescreen ไปที่ Patch พร้อมภาพและเครดิต Monster แปล
- ใช้ APK 0.5.2 เป็นฐานเพื่อรวมเอนจินและฟีเจอร์เดิม

## English

- Groups the launcher into Play, Options, Patch, and Debugging and displays the app version.
- Adds Vulkan rendering and Turnip driver import and selection in Options.
- Groups Thai language and widescreen patch actions under Patch with the Monster translation credit.
- Builds on the original 0.5.2 APK for existing engine features.

# RBO Android 0.5.2

## ภาษาไทย

รายการด้านล่างอ้างอิงบันทึก build และการทดสอบจากแชตที่สร้าง APK นี้

### ปรับปรุงความลื่น

- รวมคำสั่งวาดภาพเป็นชุด แล้วกระจายงานให้เธรดเกมและเธรดช่วยวาดสูงสุด 2 ตัว เพื่อลดการรอกันระหว่างเธรดในฉากร่ายเวทและเอฟเฟกต์โปร่งใสซ้อนกัน งานวาดขนาดเล็กยังใช้เธรดเดียว
- ลดงานแปลงสีและผสมพิกเซล พร้อมแยกการส่งเฟรมขึ้นจอออกจากเธรดเกม
- การทดสอบบน Odin 3 ในแชตก่อนหน้ารายงานว่าเล่นลื่นขึ้นจาก 0.4.9

### เมนู Cheat

- เพิ่มปุ่ม Cheat แบบโปร่งใสข้างปุ่ม Pad ระหว่างเล่นเกม
- เปิดหรือปิด Inf HP และ Inf SP แยกกันได้สำหรับผู้เล่น 1
- เมื่อเปิดจะเติมค่าที่เลือกจนเต็มและคงไว้ที่ค่าสูงสุด เมื่อปิดจะกลับมาลดตามปกติ

### ไฟล์ build

- ชื่อไฟล์: `RBO-Android-0.5.2-ARM64.apk`
- ชื่อแอป: **RBO Android**
- Version code: `17`; package: `com.nakpaaiyaa.rbo.perftst`
- รองรับ ARM64 และ Android 9 ขึ้นไป
- ซอร์สโค้ดใน repo ยังเป็นรุ่น 0.4; การอัปเดตนี้เพิ่ม APK ที่สร้างไว้แล้ว

## English

The changes below are based on the build notes and testing recorded in the chat that produced this APK.

### Performance

- Batches draw calls across the game thread and up to two rendering workers to reduce synchronization overhead during spell casting and overlapping translucent effects. Small draws still use one thread.
- Reduces per-pixel color conversion and blending work and moves frame presentation off the game thread.
- Testing on Odin 3 in the earlier chat reported smoother gameplay than 0.4.9.

### Cheats

- Adds a translucent Cheat button next to Pad during gameplay.
- Allows independent Inf HP and Inf SP toggles for Player 1.
- Enabling a cheat immediately refills the selected stat and keeps it at its maximum; disabling it restores normal consumption.

### Build

- Filename: `RBO-Android-0.5.2-ARM64.apk`
- App name: **RBO Android**
- Version code: `17`; package: `com.nakpaaiyaa.rbo.perftst`
- Requires ARM64 and Android 9 or later.
- Repository source remains at 0.4; this update adds the existing compiled APK.

## SHA-256

`2c08c144ce4b69011630d9224df516d18c599b8ae03518015c00ab8f17df990b`
