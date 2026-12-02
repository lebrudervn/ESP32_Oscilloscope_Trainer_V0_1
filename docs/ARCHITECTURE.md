# Kiến trúc

Sản phẩm và luồng dùng: **[`about.md`](about.md)**.

## Repo

```text
master/   Instrument UI + signal engines + (sau) NodeManager
lab/      UART, LAB-OUT, SafeShutdown
shared/   protocol_defs
docs/     README (index), about, Lessons, Target, WIRING, GPIO, capability, peripheral_rig
```

## Luồng an toàn (MASTER)

```text
BOOT → SAFE_OUTPUTS (LOW) → init display → READY
RUN  → engine active trên OUT-A/B
STOP / lỗi → stop engines → LOW
```

## Roadmap engine (cover Lessons.md)

| Engine | Nhóm Lessons |
|--------|----------------|
| PWM (LEDC) | B, phần A |
| Pulse / Burst / Glitch (RMT) | C |
| Reset, Clock, Hall | D–F |
| UART / I2C / SPI | I–K |
| LAB sync | H |

Không map 282 preset trong firmware; tham số do người dùng chỉnh theo đề.

Chi tiết «đã làm / chưa làm»: [`capability.md`](capability.md). Chỉ mục doc: [`README.md`](README.md).