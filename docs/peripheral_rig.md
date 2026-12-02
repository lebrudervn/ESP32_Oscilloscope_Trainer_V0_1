# Peripheral rig — modules quanh trainer

Firmware **0.2.0-instrument** chỉ phát **PWM 3.3 V** trên OUT-A/OUT-B (GPIO 1/2, **470 Ω**). Các module dưới đây là **mạch thật** cho bài trong [`Lessons.md`](Lessons.md) (nhóm B, N, O, P, Q…). Capability: [`capability.md`](capability.md).

## Nguồn

| Nguồn | Dùng cho |
|-------|----------|
| USB / 5 V adapter board C3 | ESP32, GMT147, logic driver |
| **12 V** (nếu có) | A4988 + step motor — **không** vào GPIO C3 |
| GND chung | MASTER, driver, scope, nguồn 12 V (−) |

**Lưu ý (repo `notices/`):** không giả định V-in có điện khi chỉ cắm COM; cấp 5 V ổn định khi chạy motor/màn.

## Điểm đo scope (gợi ý)

| Bài cần | CH1 | CH2 (tùy) |
|---------|-----|-----------|
| PWM logic | OUT-A TP | GND |
| Sau driver DC/servo | PWM IN module | Motor / load (cẩn thận GND) |
| A4988 STEP | STEP (qua divider) | DIR / ENABLE |
| Mic + amp | OUT analog amp | (trống) |
| DAC | Đầu ra DAC | So với PWM sau RC |

## Kết nối an toàn

```text
OUT-A (470Ω) ──► IN logic (PWM driver / servo driver / A4988 STEP)
                      │
                      ├── nguồn motor 5–12 V riêng
                      └── GND chung với C3

Không: motor trực tiếp vào OUT-A/B
Không: 12 V vào bất kỳ GPIO nào
```

## Module user đã có (map nhanh)

| Module | Vai trò scope lab |
|--------|-------------------|
| Driver PWM động cơ / DC / servo | Duty, F, ripple, back-EMF |
| A4988 + step | Xung STEP, timing, bước |
| DAC | Sóng analog, so với PWM + RC |
| Mic + amp | Biên độ AC, FFT (scope) |
| Distance / IR / radar | Thường **đo trên module**, trainer chỉ cấp trigger clock nếu bài yêu cầu |

Chi tiết từng nhóm bài: [`capability.md`](capability.md).