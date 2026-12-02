# Oscilloscope Trainer — About

Tài liệu này mô tả **sản phẩm thống nhất**: phần cứng, phần mềm và cách dùng. Spec firmware chi tiết (UART, sprint cũ) xem [`Target.md`](Target.md). Đề bài thực hành scope xem [`Lessons.md`](Lessons.md).

## 1. Sản phẩm

**Bộ tạo tín hiệu số 3.3 V** (ESP32-C3 + tùy chọn board LAB) để thực hành **oscilloscope** (ví dụ DPOX180H).

| Thành phần | Vai trò |
|------------|---------|
| **`Lessons.md` (282 bài)** | **Đề bài / spec** (máy tính hoặc in): đấu dây, chỉnh scope, loại sóng cần đo |
| **Firmware MASTER** | **Máy phát sóng**: loại waveform, kênh, Hz, duty, RUN/STOP |
| **Firmware LAB** (tùy chọn) | Kênh **LAB-OUT**, UART, heartbeat, SYNC/KILL |

**Cover 282 bài** nghĩa là phạm vi **knob + engine sóng** đủ để làm theo từng đề; **không** bắt buộc menu chọn bài hay đọc cả bài trên màn GMT147.

## 2. Phần cứng MASTER

| Thành phần | Ghi chú |
|------------|---------|
| ESP32-C3 Super Mini (HW-466AB) | USB CDC, 115200 |
| GMT147SPI (ST7789, 172×320) | **Bảng điều khiển**, không phải sách bài |
| OUT-A, OUT-B | **470 Ω** → test point (Lessons: 330–470 Ω) |
| GND | Mass chung với scope (và LAB) |

### GMT147 → C3

Bảng đấu dây + sơ đồ: **[`WIRING.md`](WIRING.md#gmt147-màn-master)** · GPIO tóm tắt: [`GPIO_PLANNING.md`](GPIO_PLANNING.md).

### GPIO MASTER (trainer)

| Chức năng | GPIO |
|-----------|------|
| OUT-A | 1 |
| OUT-B | 2 |
| UART TX/RX (LAB) | 20 / 21 |
| SYNC / KILL (sau) | 5 / 0 |
| BOOT (RUN/STOP) | 9 |

## 3. Phần cứng LAB (tùy chọn)

- C3 thứ hai, **không** bắt buộc màn.
- **LAB-OUT** + UART (+ SYNC/KILL) như [`WIRING.md`](WIRING.md).
- Một mình MASTER vẫn luyện được phần lớn bài chỉ cần một đầu ra.

## 4. Phần mềm

```text
master/   UI (GMT147) + signal engines + điều phối LAB
lab/      UART slave, LAB-OUT, watchdog
shared/   protocol_defs (CRC, lệnh — khi tích hợp LAB)
```

**Một firmware MASTER** — đổi “bài” chỉ là **đổi tham số engine**, không nạp app khác.

```text
UI (waveform, Hz, duty, RUN/STOP)
    → Signal engines (PWM, Pulse, … — mở rộng dần)
    → Safety (boot LOW, STOP)
    → OUT-A / OUT-B (+ UART → LAB)
```

### Màn GMT147

Hiển thị **máy phát sóng**: loại sóng, kênh A/B, tham số, RUN/STOP, trạng thái LAB (sau).  
**Không** danh sách 282 bài; hướng dẫn đọc **`Lessons.md`**.

### LAB

Nhận CONFIG/START/STOP, heartbeat (mục tiêu spec trong Lessons: timeout ~600 ms sau UART đầy đủ). **Firmware LAB scaffold hiện:** watchdog **3 s** không heartbeat → LAB-OUT LOW (`shared/include/protocol_defs.h`).

## 5. Một phiên thực hành

1. Mở đề trong **`Lessons.md`**.
2. Đấu CH1 → OUT-A, mass → GND.
3. Chỉnh **scope** theo đề.
4. Trên MASTER: **PWM**, kênh, **Hz**, **duty**, **RUN**.
5. Đo trên DPOX; **STOP** khi xong.

## 6. An toàn

- Output **LOW** khi boot, STOP, lỗi, đổi mode.
- Chỉ **3.3 V** logic; không 5 V vào GPIO.
- GND chung MASTER–scope–LAB.

## 7. Trạng thái repo

| Tài liệu | Vai trò |
|----------|---------|
| **[`README.md`](README.md)** | Chỉ mục + bảng thống nhất |
| **about.md** (file này) | Mô tả sản phẩm / cách dùng |
| **Lessons.md** | 282 đề thực hành |
| **Target.md** | Spec sprint cũ (stub) — không phải UI chính |
| **capability.md**, **peripheral_rig.md** | Engine vs đề; rig motor/DAC/mic |
| **ARCHITECTURE.md**, **GPIO_PLANNING.md**, **WIRING.md** | Kiến trúc & dây (gồm GMT147) |

## 8. Build

**PlatformIO (khuyến nghị — repo không có sketch `.ino`):**

```text
cd master
pio run -t upload
pio device monitor -b 115200

cd ../lab
pio run -t upload
```

- Board PIO: **esp32-c3-devkitm-1** (Arduino framework).
- Firmware MASTER: **`0.2.0-instrument`**.

**Arduino IDE (tùy chọn, khi có sketch wrapper):** **ESP32C3 Dev Module**, **USB CDC On Boot = Enabled**, **115200**. Build PlatformIO hiện **không** bật `ARDUINO_USB_CDC_ON_BOOT` trong `platformio.ini`; vẫn nạp/monitor qua **COM USB** (ESP32-C3 USB-JTAG/serial).