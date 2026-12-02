# Wiring — Oscilloscope Trainer

Chỉ **3.3 V logic**. Mass chung: scope ↔ MASTER ↔ LAB ↔ nguồn phụ (nếu có).

- GPIO chốt: [`GPIO_PLANNING.md`](GPIO_PLANNING.md)
- Chỉ mục / phiên bản FW: [`README.md`](README.md)

---

## MASTER test points

| Điểm | Nguồn | Ghi chú |
|------|--------|---------|
| OUT-A TP | GPIO1 qua **470 Ω** | CH scope; không nối tải nặng trực tiếp |
| OUT-B TP | GPIO2 qua **470 Ω** | Kênh thứ hai |
| GND TP | GND board | Clip scope |

---

## MASTER ↔ LAB (tùy chọn)

| MASTER | LAB | Ghi chú |
|--------|-----|---------|
| UART TX (20) | RX | Qua **470 Ω** |
| UART RX (21) | TX | GND chung |
| SYNC (5) | SYNC | Sau V0.2 |
| KILL (0) | KILL | Kéo an toàn — sau V0.2 |
| GND | GND | Bắt buộc |

---

## GMT147 (màn MASTER)

Sơ đồ **GMT147SPI + ESP32-C3 Super Mini (HW-466AB)** cho firmware `0.2.0-instrument`.

Tham chiếu thêm: [`esp-electronic-part-verify/docs/WIRING_C3.md`](../../esp-electronic-part-verify/docs/WIRING_C3.md), [`notices/display.md`](../../../notices/display.md).

### Module màn hình

| Thông số | Giá trị |
|----------|---------|
| Tên | **GMT147SPI** |
| Kích thước | 1.47″ IPS |
| Độ phân giải | **172 × 320** (ST7789) |
| Giao tiếp | **SPI** 4-wire — **không** I2C, **không** MISO |
| Chân FPC (8 dây) | GND, VDD, SCL, SDA, RES, DC, CS, BL |

| Chân màn | Ý nghĩa |
|----------|---------|
| **SCL** | SPI clock (SCK) |
| **SDA** | SPI MOSI (data **vào** màn) |
| **RES** | Reset panel |
| **DC** | Data / Command |
| **CS** | Chip select |
| **BL** | Backlight (+) |
| **VDD** | Nguồn **3.3 V** |
| **GND** | Mass |

### Bảng nối (chốt firmware)

| Màn GMT147 | ESP32-C3 Super Mini | Vai trò |
|------------|---------------------|---------|
| **GND** | **GND** | Mass — nối **trước** |
| **VDD** | **3V3** | Nguồn logic |
| **SCL** | **GPIO 4** | TFT SCK |
| **SDA** | **GPIO 6** | TFT MOSI |
| **CS** | **GPIO 7** | TFT CS |
| **DC** | **GPIO 10** | TFT DC |
| **RES** | **GPIO 3** | TFT RST |
| **BL** | **3V3** | Backlight luôn sáng |

Trên silk có thể ghi **D3, D4, D6…** — số **GPIO** (3, 4, 6, 7, 10) khớp `master/include/board_pins.h`.

### Sơ đồ ASCII

```text
                    ESP32-C3 Super Mini (USB-C lên trên)
                 ┌──────────────────────────────────────┐
                 │  3V3 ────────┬─────────────────────────┼──► VDD (màn)
                 │              └─────────────────────────┼──► BL (màn)
                 │  GND ──────────────────────────────────┼──► GND (màn)
                 │  GPIO 3  (RES) ───────────────────────┼──► RES
                 │  GPIO 4  (SCK) ───────────────────────┼──► SCL
                 │  GPIO 6  (MOSI) ──────────────────────┼──► SDA
                 │  GPIO 7  (CS)  ───────────────────────┼──► CS
                 │  GPIO10  (DC)  ───────────────────────┼──► DC
                 └──────────────────────────────────────┘
                                    │
                            GMT147SPI 1.47"
```

### Sơ đồ Mermaid

```mermaid
flowchart LR
  subgraph C3["ESP32-C3"]
    GNDc[GND]
    V3[3V3]
    G3[GPIO3]
    G4[GPIO4]
    G6[GPIO6]
    G7[GPIO7]
    G10[GPIO10]
  end
  subgraph TFT["GMT147"]
    GNDm[GND]
    VDD[VDD]
    BL[BL]
    RES[RES]
    SCL[SCL]
    SDA[SDA]
    CS[CS]
    DC[DC]
  end
  GNDc --- GNDm
  V3 --- VDD
  V3 --- BL
  G3 --- RES
  G4 --- SCL
  G6 --- SDA
  G7 --- CS
  G10 --- DC
```

### Nguồn & an toàn (màn)

| Quy tắc | Chi tiết |
|---------|----------|
| Điện áp màn | **VDD = 3.3 V** |
| Cấp nguồn board | **USB-C** vào C3; **3V3/GND** từ pad board |
| V-in / 5 V pad | Theo `notices/esp32.md`: khi chỉ cắm COM, không coi V-in đã ổn cho mạch ngoài |
| Dây SPI | Ngắn (~15–20 cm); GND trước, rồi VDD/BL |

### Thứ tự lắp màn

1. **GND** màn ↔ **GND** C3  
2. **VDD** + **BL** ↔ **3V3** C3  
3. **RES** (3), **SCL** (4), **SDA** (6), **CS** (7), **DC** (10)  
4. Cắm USB, **RESET** nếu cần  

Chỉ thử màn: **chưa** cần OUT-A/B (GPIO1/2).

### GPIO MASTER khác (tránh nhầm)

| GPIO | Chức năng trainer | Dùng cho màn? |
|------|-------------------|---------------|
| 1 | OUT-A | Không |
| 2 | OUT-B | Không |
| 8 | LED onboard (active LOW) | Không |
| 9 | BOOT — RUN/STOP | Không |
| 0, 5, 20, 21 | KILL, SYNC, UART | Không |

Màn chỉ: **3, 4, 6, 7, 10** + **3V3/GND**.

### Kiểm tra sau nạp firmware

| Bước | Kỳ vọng |
|------|---------|
| BL + VDD | Màn **sáng nền** |
| Đúng SPI | **OSC TRAINER**, PWM, ~1000 Hz, 50 %, **STOP** |
| BOOT (GPIO9) | **RUN** / **STOP** |

**Lỗi thường gặp:**

| Triệu chứng | Kiểm tra |
|-------------|----------|
| Đen hoàn toàn | **BL** → 3V3? VDD/GND? RESET |
| Trắng / nhiễu | **RES, DC, CS** hoán hoặc lỏng |
| Không boot | Tạm tháo tải GPIO **2, 8, 9** khi chẩn đoán (`doc/ESP32-C3-SuperMini-HW-466AB.md`) |

### Phần mềm (đối chiếu)

| Biến firmware | GPIO |
|-----------------|------|
| `TFT_RST` | 3 |
| `TFT_SCK` | 4 |
| `TFT_MOSI` | 6 |
| `TFT_CS` | 7 |
| `TFT_DC` | 10 |

Panel: `init(172, 320)` + `setRotation(1)` — `DisplayDriver.cpp`.

---

## Peripheral (motor, DAC, mic)

Không đấu motor/DAC trực tiếp vào OUT-A/B. Xem [`peripheral_rig.md`](peripheral_rig.md).