# GPIO — MASTER (C3 + GMT147)

Đã chốt theo `esp-electronic-part-verify` (HW-466AB). LAB: TBD khi lắp board 2.

## MASTER — màn GMT147

| Chức năng | GPIO |
|-----------|------|
| TFT RST | 3 |
| TFT SCK | 4 |
| TFT MOSI | 6 |
| TFT CS | 7 |
| TFT DC | 10 |
| TFT BL | *(3.3V)* |

Sơ đồ đấu dây màn: [`WIRING.md`](WIRING.md#gmt147-màn-master).

## MASTER — trainer

| Chức năng | GPIO | Ghi chú |
|-----------|------|---------|
| OUT-A | 1 | 470 Ω → test point |
| OUT-B | 2 | 470 Ω → test point |
| UART TX | 20 | → LAB RX qua 470 Ω |
| UART RX | 21 | ← LAB TX |
| SYNC_OUT | 5 | Chưa dùng (instrument V0.2) |
| KILL_OUT | 0 | Chưa dùng (instrument V0.2) |
| BOOT / RUN | 9 | Nút onboard |
| LED | 8 | Active LOW |

## LAB (firmware `0.1.0-lab` — scaffold)

| Chức năng | GPIO | Ghi chú |
|-----------|------|---------|
| LAB-OUT | 1 | Boot LOW |
| UART TX / RX | 20 / 21 | Codec UART chưa nối MASTER |
| KILL_IN | 0 | Sau V0.2 |

Đấu MASTER↔LAB: [`WIRING.md`](WIRING.md). UART codec: xem **capability.md**.