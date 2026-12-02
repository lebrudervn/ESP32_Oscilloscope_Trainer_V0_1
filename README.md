# ESP32 Oscilloscope Trainer

**Máy phát sóng số 3.3 V** (C3 + GMT147) để thực hành scope. Đề bài: [`docs/Lessons.md`](docs/Lessons.md) (282). Mô tả: [`docs/about.md`](docs/about.md). **Chỉ mục doc:** [`docs/README.md`](docs/README.md).

## Workspace

| Thư mục | Vai trò |
|---------|---------|
| `master/` | UI instrument `0.2.0-instrument` + PWM |
| `lab/` | Node phụ `0.1.0-lab` (tùy chọn) |
| `shared/` | UART / protocol |
| `docs/` | Tài liệu — xem [`docs/README.md`](docs/README.md) |

## Build & nạp MASTER (PlatformIO)

```text
cd master
pio run -t upload
pio device monitor -b 115200
```

Port: COM của C3 (vd. **COM12**, VID `303A:1001`).

## Điều khiển (instrument)

| Thao tác | |
|----------|---|
| **BOOT (GPIO9)** | RUN / STOP |
| Serial `+` / `-` | Tăng / giảm Hz (bước 100) |
| Serial `[` / `]` | Giảm / tăng duty % |
| `A` / `B` | Chọn OUT-A / OUT-B (khi STOP) |
| `r` / `s` | RUN / STOP |

## Dây & GPIO

OUT-A/B: GPIO **1** / **2**, **470 Ω** → scope.  
Màn GMT147 & LAB: [`docs/WIRING.md`](docs/WIRING.md) · [`docs/GPIO_PLANNING.md`](docs/GPIO_PLANNING.md).

## LAB

```text
cd lab
pio run -t upload
```

## An toàn

Output LOW khi boot; 3.3 V logic; GND chung scope–MASTER–LAB.