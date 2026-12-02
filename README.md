# ESP32 Oscilloscope Trainer

**Máy phát sóng số 3.3 V** (C3 + GMT147) để thực hành scope. Đề bài: [`docs/Lessons.md`](docs/Lessons.md) (282). Mô tả hệ thống: [`docs/about.md`](docs/about.md).

## Workspace

| Thư mục | Vai trò |
|---------|---------|
| `master/` | UI instrument + PWM/engines + LAB (sau) |
| `lab/` | Node phụ (tùy chọn) |
| `shared/` | UART protocol |
| `docs/` | about, Lessons, Target, wiring |

## Build MASTER

```text
cd master
pio run -t upload
pio device monitor -b 115200
```

**Board:** ESP32C3 Dev Module · **USB CDC On Boot:** Enabled · **Port:** COM của C3.

## Điều khiển (V0.1 instrument)

| Thao tác | |
|----------|---|
| **BOOT (GPIO9)** | RUN / STOP |
| Serial `+` / `-` | Tăng / giảm Hz (bước 100) |
| Serial `[` / `]` | Giảm / tăng duty % |

OUT-A/B qua **470 Ω**. Wiring màn: [`docs/GPIO_PLANNING.md`](docs/GPIO_PLANNING.md).

## LAB

```text
cd lab
pio run
```

## An toàn

Output LOW khi boot; 3.3 V logic; GND chung scope–MASTER–LAB.