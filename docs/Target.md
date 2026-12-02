# KẾ HOẠCH FIRMWARE V0.1  
## ESP32 Oscilloscope Trainer dùng 2 board ESP32-C3 Mini

## 1. Mục tiêu V0.1

V0.1 phải tạo được một hệ thống huấn luyện oscilloscope cơ bản, gồm:

- Một giao diện điều khiển thống nhất.
- Hai board ESP32-C3 Mini giao tiếp ổn định.
- Mọi đầu ra mặc định tắt khi khởi động.
- Tạo được các tín hiệu số cần thiết cho những bài đầu tiên.
- Có hướng dẫn kết nối probe và thiết lập DPOX180H.
- Có cơ chế dừng khẩn cấp.
- Có Self-Test và kiểm tra mất kết nối giữa hai board.

V0.1 chưa cần chấm điểm chi tiết hoặc lưu nhật ký học tập đầy đủ. Mục tiêu chính là chứng minh kiến trúc hai board hoạt động ổn định và an toàn.

---

# 2. Phân vai hai board

## 2.1 Board 1: C3-MASTER

C3-MASTER đảm nhiệm:

- Màn hình GMT147SPI.
- Rotary encoder.
- Nút BACK.
- Nút OUTPUT/SINGLE.
- Menu ứng dụng.
- Trình chạy bài học.
- Tạo tín hiệu số OUT-A và OUT-B.
- Điều phối C3-LAB.
- Gửi heartbeat.
- Quản lý Emergency Stop.
- Lưu cấu hình bằng NVS Preferences.

Các tín hiệu do MASTER tạo:

- PWM cố định.
- PWM Duty Sweep.
- PWM Frequency Sweep.
- Single Pulse.
- Burst.
- Missing Pulse.
- Glitch.
- Reset Active LOW/HIGH.
- Clock.
- Hall giả lập.
- POWER_GOOD và RESET hai kênh.

## 2.2 Board 2: C3-LAB

Trong V0.1, C3-LAB chưa điều khiển DAC và cảm biến. C3-LAB chỉ đảm nhiệm:

- Nhận lệnh từ MASTER.
- Phản hồi ACK/READY/ERROR.
- Theo dõi heartbeat.
- Tự tắt đầu ra khi mất liên lạc.
- Tạo một tín hiệu phụ LAB-OUT.
- Làm đối tượng UART slave cơ bản.
- Hỗ trợ bài kiểm tra kết nối hai board.
- Thực hiện Hardware Self-Test.

Mục đích là xác nhận kiến trúc điều phối nhiều node trước khi tích hợp ngoại vi ở V0.2.

---

# 3. Sơ đồ kết nối nội bộ

## 3.1 Giao tiếp UART

```text
C3-MASTER TX ── 470 Ω ── C3-LAB RX
C3-MASTER RX ── 470 Ω ── C3-LAB TX
C3-MASTER GND ─────────── C3-LAB GND
```

Cả hai board đều dùng logic 3,3 V.

## 3.2 Dây SYNC

```text
C3-MASTER SYNC ── 470 Ω ── C3-LAB SYNC-IN
```

SYNC dùng để bắt đầu đồng thời một bài cần hai tín hiệu.

## 3.3 Dây KILL

```text
C3-MASTER KILL ─────────── C3-LAB KILL-IN
                         │
                      điện trở kéo
                         │
                 trạng thái an toàn
```

Khi KILL hoạt động hoặc bị mất kết nối:

- MASTER tắt OUT-A và OUT-B.
- LAB tắt LAB-OUT.
- Timer và peripheral tạo tín hiệu phải dừng.
- Mọi output trở về LOW.

## 3.4 Các đầu test

### MASTER

```text
GND
OUT-A
OUT-B
SYNC
```

### LAB

```text
GND
LAB-OUT
UART-TX
UART-RX
```

Mỗi đầu ra số phải qua điện trở nối tiếp 330–470 Ω trước khi đưa ra test point.

---

# 4. Luồng khởi động

## 4.1 MASTER

```text
BOOT
→ đưa tất cả output về LOW
→ dừng LEDC, RMT và timer
→ khởi tạo màn hình
→ khởi tạo encoder và nút
→ khởi tạo UART
→ tìm LAB
→ chạy Self-Test
→ SAFE IDLE
→ MAIN MENU
```

## 4.2 LAB

```text
BOOT
→ đưa LAB-OUT về LOW
→ khởi tạo UART
→ chờ MASTER
→ phản hồi DISCOVER
→ chạy Self-Test
→ SAFE IDLE
```

## 4.3 Trường hợp không tìm thấy LAB

MASTER hiển thị:

```text
LAB NODE OFFLINE

Standalone mode:
Digital lessons only
```

Người dùng vẫn được dùng các bài tạo tín hiệu trực tiếp trên MASTER.

Các bài cần LAB phải bị khóa.

---

# 5. Menu V0.1

```text
OSCILLOSCOPE TRAINER

1. Learn
2. Signal Generator
3. Trigger Training
4. Two-Board Test
5. Hardware Test
6. Settings
```

Menu không hiển thị các chức năng chưa được triển khai.

---

# 6. Chế độ Learn

## 6.1 Danh sách bài học V0.1

```text
Bài 01: PWM 1 kHz / 20%
Bài 02: PWM 1 kHz / 50%
Bài 03: PWM 1 kHz / 80%
Bài 04: PWM Duty Sweep
Bài 05: PWM 5 kHz / 50%
Bài 06: Single Pulse 100 us
Bài 07: Single Pulse 1 ms
Bài 08: Burst 10 xung
Bài 09: Missing Pulse
Bài 10: Glitch 5 us
Bài 11: Reset Active LOW
Bài 12: Reset Loop
Bài 13: Clock 100 kHz
Bài 14: Clock 1 MHz
Bài 15: Hall 50 Hz
Bài 16: Hall Acceleration
Bài 17: POWER_GOOD + RESET
Bài 18: MASTER/LAB Sync
```

## 6.2 Kịch bản chung của một bài

Mỗi bài phải chạy qua các bước:

```text
Giới thiệu
→ Mục tiêu
→ Sơ đồ kết nối
→ Cài đặt DPOX180H
→ Xác nhận đã đấu dây
→ ARM
→ OUTPUT ON
→ Người dùng đo
→ Hiển thị kết quả kỳ vọng
→ Đánh dấu hoàn thành
→ Bài tiếp theo
```

## 6.3 Ví dụ bài PWM 1 kHz/50%

### Màn hình mục tiêu

```text
LESSON 02

PWM 1 kHz
Duty 50%

Measure:
F, Duty, T+, T-
```

### Hướng dẫn kết nối

```text
CONNECT

CH1 tip → OUT-A
CH1 GND → GND

Probe: x10
```

### Cài đặt DPOX180H

```text
SCOPE SETUP

CH1: 10X
DC Coupling
V: 1 V/div
H: 200 us/div
Trigger: Rising
```

### Khi tín hiệu đang chạy

```text
OUTPUT ON

F: 1.000 kHz
Duty: 50%
T+: 500 us
T-: 500 us

Hold OUTPUT to stop
```

### Kết thúc bài

```text
EXPECTED

F ≈ 1 kHz
Duty ≈ 50%
T+ ≈ 500 us
T- ≈ 500 us

Mark complete?
```

---

# 7. Signal Generator V0.1

## 7.1 PWM Generator

Tham số:

- Frequency: 1 Hz đến 1 MHz.
- Duty: 1–99%.
- Polarity: Active HIGH/LOW.
- Output: OUT-A hoặc OUT-B.
- OUTPUT ON/OFF.

Ứng dụng tính và hiển thị:

- Period.
- Ton.
- Toff.
- Time/div đề nghị.

## 7.2 PWM Duty Sweep

Tham số:

- Frequency.
- Duty Start.
- Duty Stop.
- Duty Step.
- Hold Time.
- Up hoặc Up/Down.

Mặc định:

```text
F: 1 kHz
Start: 10%
Stop: 90%
Step: 10%
Hold: 1 s
Mode: Up/Down
```

## 7.3 PWM Frequency Sweep

Tham số:

- Frequency Start.
- Frequency Stop.
- Step.
- Hold Time.
- Duty cố định.

## 7.4 Clock Generator

Tham số:

- Frequency.
- Duty.
- Output.
- Continuous hoặc Timed.

Preset:

- 10 kHz.
- 100 kHz.
- 1 MHz.

## 7.5 Hall Generator

Tham số:

- Frequency hoặc RPM.
- Pulses per Revolution.
- Duty.
- Polarity.
- Acceleration Mode.

Công thức:

```text
Frequency = RPM × PulsesPerRevolution / 60
```

---

# 8. Trigger Training V0.1

## 8.1 Single Pulse

Tham số:

- Pulse width.
- Polarity.
- Delay.
- Output.

Trình tự:

```text
Ứng dụng yêu cầu người dùng ARM Single Trigger
→ người dùng nhấn SINGLE
→ chờ thời gian Delay
→ phát đúng một xung
→ trở về LOW
```

## 8.2 Burst

Tham số:

- Frequency.
- Duty.
- Pulse Count.
- Burst Interval.
- One Shot hoặc Continuous.

## 8.3 Missing Pulse

Tham số:

- Base Frequency.
- Duty.
- Drop Every N Cycles.
- Number of Missing Pulses.

## 8.4 Glitch

Tham số:

- Base Frequency.
- Base Duty.
- Glitch Width.
- Glitch Interval.
- Positive hoặc Negative Glitch.

## 8.5 Reset Training

Các chế độ:

- Power-on Reset Active LOW.
- Power-on Reset Active HIGH.
- Reset bằng nút.
- Reset Loop.
- Brownout giả lập.

## 8.6 POWER_GOOD + RESET

```text
OUT-A = POWER_GOOD
OUT-B = RESET
```

Cho phép chỉnh:

- Power Good Delay.
- Reset Release Delay.
- Reset Polarity.
- Reset Width.

---

# 9. Two-Board Test

## 9.1 Node Discovery

MASTER gửi DISCOVER.

LAB phản hồi:

```text
NODE_ID
Firmware Version
Capabilities
Self-Test Status
```

## 9.2 Heartbeat Test

MASTER gửi heartbeat mỗi 200 ms.

Nếu LAB không nhận heartbeat trong 600 ms:

- LAB tắt output.
- LAB chuyển SAFE IDLE.
- MASTER hiện `LAB OFFLINE`.

## 9.3 Sync Test

MASTER và LAB cùng ARM.

MASTER tạo cạnh SYNC.

Kết quả:

- MASTER OUT-A đổi trạng thái.
- LAB LAB-OUT đổi trạng thái theo SYNC.

Người dùng đo:

```text
CH1 → OUT-A
CH2 → LAB-OUT
Hai mass → GND chung
```

Mục tiêu là kiểm tra độ trễ giữa hai board.

Không dùng kết quả này làm chuẩn nanosecond. Đây chỉ là bài đồng bộ hệ thống.

## 9.4 Kill Test

Khi nhấn giữ OUTPUT:

- MASTER đưa OUT-A/OUT-B LOW.
- MASTER kích hoạt KILL.
- LAB đưa LAB-OUT LOW.
- Hai board báo SAFE IDLE.

---

# 10. Giao thức UART V0.1

## 10.1 Cấu trúc packet

```text
SOF
VERSION
DEST
SOURCE
COMMAND
LENGTH
PAYLOAD
SEQUENCE
CRC16
```

## 10.2 Các lệnh bắt buộc

```text
DISCOVER
NODE_INFO
HEARTBEAT
CONFIG
ARM
START
STOP
EMERGENCY_STOP
STATUS
SELF_TEST
ACK
NACK
ERROR
```

## 10.3 Trạng thái node

```text
BOOTING
SAFE_IDLE
CONFIGURED
ARMED
RUNNING
STOPPED
ERROR
OFFLINE
```

## 10.4 Nguyên tắc

- Mỗi lệnh cấu hình phải có ACK.
- START chỉ được chấp nhận khi node ở ARMED.
- Lỗi CRC phải bỏ packet.
- Lệnh không hợp lệ phải trả NACK.
- EMERGENCY_STOP được ưu tiên cao nhất.
- Mất heartbeat phải tự STOP.

---

# 11. State Machine MASTER

```text
BOOT
→ INIT_HARDWARE
→ SAFE_OUTPUTS
→ DISCOVER_LAB
→ SELF_TEST
→ MAIN_MENU
→ LESSON_SELECT hoặc GENERATOR_SELECT
→ WIRING_GUIDE
→ SCOPE_SETUP
→ CONFIGURE_SIGNAL
→ READY
→ ARMED
→ OUTPUT_ACTIVE
→ OUTPUT_OFF
→ RESULT
→ COMPLETE hoặc RETRY
```

## Các chuyển trạng thái khẩn cấp

Bất kỳ trạng thái nào:

```text
Emergency Stop
→ stopAllSignalEngines()
→ forceOutputsLow()
→ sendKillToLab()
→ SAFE_IDLE
```

---

# 12. State Machine LAB

```text
BOOT
→ SAFE_OUTPUTS
→ INIT_UART
→ WAIT_FOR_MASTER
→ SELF_TEST
→ SAFE_IDLE
→ CONFIGURED
→ ARMED
→ WAIT_SYNC
→ RUNNING
→ STOPPED
→ SAFE_IDLE
```

Nếu:

- Mất heartbeat.
- Nhận KILL.
- CRC lỗi liên tục.
- Peripheral lỗi.
- Watchdog timeout.

Thì:

```text
stopAllOutputs()
forcePinsLow()
enterSafeIdle()
```

---

# 13. Kiến trúc source code MASTER

```text
master/
├── platformio.ini
├── include/
│   ├── board_pins.h
│   ├── app_config.h
│   └── protocol_defs.h
├── src/
│   ├── main.cpp
│   ├── app/
│   │   ├── Application.cpp
│   │   └── StateMachine.cpp
│   ├── ui/
│   │   ├── DisplayDriver.cpp
│   │   ├── MenuManager.cpp
│   │   ├── LessonView.cpp
│   │   └── StatusBar.cpp
│   ├── input/
│   │   ├── EncoderManager.cpp
│   │   └── ButtonManager.cpp
│   ├── signals/
│   │   ├── PwmGenerator.cpp
│   │   ├── PulseGenerator.cpp
│   │   ├── BurstGenerator.cpp
│   │   ├── FaultGenerator.cpp
│   │   ├── ResetGenerator.cpp
│   │   ├── ClockGenerator.cpp
│   │   └── HallGenerator.cpp
│   ├── communications/
│   │   ├── NodeManager.cpp
│   │   ├── PacketCodec.cpp
│   │   └── HeartbeatManager.cpp
│   ├── safety/
│   │   ├── OutputInterlock.cpp
│   │   ├── EmergencyStop.cpp
│   │   └── ParameterValidator.cpp
│   ├── lessons/
│   │   ├── LessonCatalog.cpp
│   │   └── LessonRunner.cpp
│   └── storage/
│       └── SettingsStore.cpp
└── test/
```

---

# 14. Kiến trúc source code LAB

```text
lab/
├── platformio.ini
├── include/
│   ├── board_pins.h
│   ├── app_config.h
│   └── protocol_defs.h
├── src/
│   ├── main.cpp
│   ├── app/
│   │   └── LabStateMachine.cpp
│   ├── communications/
│   │   ├── CommandProcessor.cpp
│   │   ├── PacketCodec.cpp
│   │   └── HeartbeatWatchdog.cpp
│   ├── signals/
│   │   └── LabOutputGenerator.cpp
│   ├── safety/
│   │   ├── KillInput.cpp
│   │   └── SafeShutdown.cpp
│   └── diagnostics/
│       └── SelfTest.cpp
└── test/
```

---

# 15. Phân bổ peripheral

## MASTER

- SPI: màn hình GMT147SPI.
- UART: giao tiếp LAB.
- LEDC: PWM/Clock liên tục.
- RMT hoặc hardware timer: Pulse/Burst/Missing/Glitch.
- GPIO interrupt: Encoder và nút.
- NVS: cấu hình và tiến độ.

## LAB

- UART: giao tiếp MASTER.
- GPIO interrupt: SYNC/KILL.
- LEDC hoặc RMT: LAB-OUT test.
- Watchdog timer: heartbeat timeout.
- NVS: Node ID và cấu hình tối thiểu.

---

# 16. Không dùng delay dài

## Được dùng

- `millis()` cho UI.
- LEDC cho PWM.
- RMT cho pulse sequence.
- Timer callback ngắn.
- State machine.
- Hàng đợi sự kiện.

## Không dùng

- `delay(1000)` để giữ Duty.
- `delayMicroseconds()` để phát burst dài.
- Vòng lặp chặn khi chờ LAB.
- Vẽ lại toàn màn hình mỗi vòng lặp.

UI phải phản hồi được trong khi tín hiệu đang chạy.

---

# 17. Hardware Self-Test

## MASTER

Kiểm tra:

- Màn hình hiển thị.
- Encoder xoay.
- Encoder nhấn.
- Nút Back.
- Nút Output/Single.
- OUT-A.
- OUT-B.
- UART tới LAB.
- SYNC.
- KILL.

## LAB

Kiểm tra:

- UART.
- LAB-OUT.
- SYNC input.
- KILL input.
- Heartbeat watchdog.
- Output shutdown.

Self-Test output chỉ dùng tín hiệu 3,3 V qua điện trở bảo vệ.

---

# 18. Tiêu chí nghiệm thu V0.1

## 18.1 MASTER độc lập

- Boot với output LOW.
- Menu hoạt động.
- Encoder và nút hoạt động.
- PWM 1 kHz ở 20%, 50%, 80% đúng.
- PWM 5 kHz và 20 kHz ổn định.
- Duty Sweep chạy không khóa UI.
- Single Pulse phát đúng một xung.
- Burst phát đúng số xung.
- Missing Pulse bỏ đúng xung.
- Glitch xuất hiện đúng cấu hình.
- Reset Active LOW/HIGH đúng.
- Clock 100 kHz và 1 MHz hoạt động.
- Hall thay đổi theo Frequency/RPM.

## 18.2 Giao tiếp hai board

- MASTER tìm thấy LAB.
- Firmware version hai board tương thích.
- Heartbeat hoạt động liên tục ít nhất 30 phút.
- LAB tự STOP khi rút dây UART hoặc tắt MASTER.
- SYNC khởi động được LAB-OUT.
- KILL tắt toàn bộ output.
- Packet CRC phát hiện được dữ liệu lỗi.

## 18.3 Trải nghiệm bài học

- Người dùng có thể mở một bài.
- Xem sơ đồ kết nối.
- Xem cấu hình DPOX180H.
- Bật tín hiệu.
- Tắt tín hiệu.
- Xem kết quả kỳ vọng.
- Đánh dấu hoàn thành.
- Tiếp tục bài kế tiếp.

## 18.4 An toàn

- Không có output khi boot.
- Không có xung rác khi đổi chế độ.
- Không có output khi node lỗi.
- Nhấn giữ OUTPUT tắt tín hiệu trong thời gian mục tiêu dưới 100 ms.
- Mất heartbeat tắt LAB trong tối đa khoảng 600 ms.

---

# 19. Test plan với DPOX180H

## Test PWM

```text
Probe: x10
CH1: 10X
DC Coupling
V: 1 V/div
H: 200 us/div cho 1 kHz
```

Xác nhận:

- Frequency.
- Duty.
- T+.
- T−.
- Vpp.

## Test Single Pulse

```text
Trigger: Single
Edge: Rising
V: 1 V/div
H: theo pulse width
```

Xác nhận chỉ có một xung.

## Test Burst

Xác nhận:

- Số xung.
- Frequency trong burst.
- Khoảng nghỉ.

## Test Missing Pulse

Dùng Normal hoặc Single Trigger. Xác nhận đúng vị trí bỏ xung.

## Test Glitch

Chọn Time/div nhỏ hơn glitch khoảng 2–5 lần. Xác nhận độ rộng và polarity.

## Test Reset

Đo:

- Reset hold time.
- Release delay.
- Reset loop.

## Test SYNC hai board

```text
CH1 → MASTER OUT-A
CH2 → LAB LAB-OUT
Hai mass → GND chung
```

Đo độ trễ giữa hai cạnh.

---

# 20. Lộ trình triển khai

## Sprint 1: Nền tảng MASTER

Thời lượng dự kiến: 3–5 ngày phát triển.

- Dự án PlatformIO.
- Board config.
- Safe boot.
- OUT-A test.
- PWM.
- Serial debug.
- Unit conversion.

## Sprint 2: Signal Engine MASTER

Thời lượng dự kiến: 5–7 ngày.

- PWM Sweep.
- Single Pulse.
- Burst.
- Missing Pulse.
- Glitch.
- Reset.
- Clock.
- Hall.

## Sprint 3: UI MASTER

Thời lượng phụ thuộc driver màn hình.

- Display driver.
- Encoder.
- Menu.
- Lesson screens.
- Status bar.
- Emergency Stop.

## Sprint 4: LAB Node

Thời lượng dự kiến: 3–5 ngày.

- UART packet.
- Node discovery.
- Heartbeat.
- LAB-OUT.
- SYNC.
- KILL.
- Self-Test.

## Sprint 5: Tích hợp

Thời lượng dự kiến: 4–7 ngày.

- Lesson Runner.
- Two-board test.
- Error handling.
- DPOX180H test plan.
- Tài liệu đấu dây.
- Kiểm tra chạy dài.

Các mốc chỉ là ước tính triển khai, phụ thuộc độ rõ của pinout màn hình và lỗi phần cứng thực tế.

---

# 21. Phạm vi không thuộc V0.1

Không triển khai trong V0.1:

- DAC.
- Sóng sin/tam giác.
- Amplifier.
- Motor.
- IR.
- Radar.
- Microphone.
- Distance sensor.
- I2C/SPI trainer đầy đủ.
- Wi-Fi/Web UI.
- Firmware update không dây.
- Learning Log chi tiết.
- Fault Challenge nâng cao.

Các chức năng này chuyển sang V0.2/V0.3 sau khi nền tảng hai board ổn định.

---

# 22. Dữ liệu bắt buộc trước khi bắt đầu code

1. Ảnh hai mặt hai board ESP32-C3 Mini.
2. Xác nhận hai board có cùng pinout hay không.
3. Ảnh hai mặt GMT147SPI.
4. Danh sách chân GMT147SPI.
5. IC điều khiển màn hình.
6. Độ phân giải màn hình.
7. Có encoder EC11 hay không.
8. Số nút nhấn.
9. Có buzzer hay không.
10. Chọn PlatformIO hay Arduino IDE.
11. Chọn chân test OUT-A/OUT-B sau khi biết pin màn hình.
12. Có chấp nhận dùng UART + SYNC + KILL giữa hai board hay không.

Không chốt `board_pins.h` trước khi kiểm tra các dữ liệu trên.

---

# 23. Kết quả bàn giao V0.1

Dự án phải bàn giao:

1. Source code MASTER.
2. Source code LAB.
3. Hai file `platformio.ini`.
4. Sơ đồ GPIO.
5. Sơ đồ kết nối hai board.
6. Giao thức UART.
7. README build/upload.
8. Hướng dẫn đấu DPOX180H.
9. Test plan.
10. Danh sách bài học V0.1.
11. Danh sách giới hạn kỹ thuật.
12. Danh sách lỗi đã biết.
13. Checklist nghiệm thu.