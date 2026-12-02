# Đấu dây dự kiến

```text
MASTER TX  --470R--> LAB RX
MASTER RX <--470R--- LAB TX
MASTER GND --------- LAB GND
MASTER SYNC --470R-> LAB SYNC_IN
MASTER KILL --------> LAB KILL_IN
```

Test points:

```text
MASTER: GND, OUT-A, OUT-B, SYNC
LAB:    GND, LAB-OUT, UART-TX, UART-RX
```

GPIO chưa được gán chính thức.
