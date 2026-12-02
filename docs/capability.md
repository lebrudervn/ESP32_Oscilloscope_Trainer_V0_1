# Capability — firmware vs Lessons.md (282)

**Sản phẩm:** instrument trên GMT147; **đề bài** trong [`Lessons.md`](Lessons.md) (**282** đề). Tổng quan doc: [`README.md`](README.md).

| Trạng thái | Ý nghĩa |
|------------|---------|
| **OK now** | Chỉnh trên máy + đo được không cần thêm firmware |
| **HW only** | Scope đo trên module ngoài; trainer PWM optional |
| **Soon** | Engine firmware đang lên kế hoạch |
| **N/A guide** | Bài thuần thao tác scope, không cần sóng ESP |

## Nhóm A–Q (tóm tắt)

| Nhóm | Chủ đề (282 đề) | Trainer |
|------|------------------|---------|
| A | Làm quen scope | N/A guide + **OK now** (đo PWM mẫu) |
| B | PWM | **OK now** (LEDC, Hz/duty, OUT-A/B) |
| C | Trigger / xung | Soon (RMT pulse) |
| D–G | Reset, clock, bus… | Soon / HW only |
| H–L | Two-board, LAB | LAB scaffold; UART Soon |
| M | Analog / DAC | HW only (module DAC) |
| N | RC / lọc | **OK now** PWM → RC |
| O | Cảm biến | HW only |
| P | Audio / mic | HW only |
| Q | So sánh bo / QC | HW + checklist |

## Firmware `0.2.0-instrument` (MASTER)

| Tính năng | |
|-----------|---|
| GMT147 panel RUN/STOP, Hz, duty, kênh A/B | Có |
| PWM LEDC GPIO1/2 | Có |
| BOOT = RUN/STOP, Serial `+/-`, `[/]`, `A/B`, `r/s` | Có |
| Servo 50 Hz / step pulse | **Soon** (không dùng PWM 1 kHz cho servo) |
| Sweep, burst, active-low preset | Soon |
| Menu Learn 282 bài | **Không** (by design) |

## LAB `0.1.0-lab`

| Tính năng | |
|-----------|---|
| Boot → LAB-OUT LOW | Có |
| Heartbeat timeout → LOW | Có |
| UART codec với MASTER | Chưa |

## Verify gợi ý (DPOX180H)

1. Bài **B011–B013**: 1 kHz, 50 %, 1 V/div, 200 µs/div — khớp panel.
2. Đổi duty `[/]` — đo width thay đổi.
3. STOP — line 0 V, không overshoot nguy hiểm trên TP.