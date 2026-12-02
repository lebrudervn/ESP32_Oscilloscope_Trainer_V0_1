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
| OUT-A, OUT-B | Qua **330–470 Ω** ra test point |
| GND | Mass chung với scope (và LAB) |

### GMT147 → C3 (đã dùng trong repo ESP32)

| Màn | C3 |
|-----|-----|
| RES | GPIO3 |
| SCK | GPIO4 |
| MOSI | GPIO6 |
| CS | GPIO7 |
| DC | GPIO10 |
| VDD | 3.3V |
| BL | 3.3V |

Chi tiết: `../esp-electronic-part-verify/docs/WIRING_C3.md`, `notices/display.md`.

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

Nhận CONFIG/START/STOP, heartbeat; mất link → LAB-OUT LOW (~600 ms).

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
| **about.md** (file này) | Mô tả sản phẩm / cách dùng |
| **Lessons.md** | 282 đề thực hành |
| **Target.md** | Kế hoạch kỹ thuật V0.1 (menu lesson cũ — tham khảo, không phải UI chính) |
| **ARCHITECTURE.md**, **GPIO_PLANNING.md**, **WIRING.md** | Kiến trúc & dây |

## 8. Build

```text
cd master
pio run -t upload

cd ../lab
pio run -t upload
```

Arduino (MASTER): **ESP32C3 Dev Module**, **USB CDC On Boot = Enabled**, monitor **115200**.