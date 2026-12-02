# ĐẶC TẢ CHI TIẾT TOÀN BỘ 282 BÀI THỰC HÀNH OSCILLOSCOPE

## Mục đích

Tài liệu này đặc tả toàn bộ bài học đã liệt kê cho hệ thống hai ESP32-C3 Mini và các bài thực hành trên mạch thật. Mỗi bài có cấu hình thực thi, thiết lập oscilloscope, kết quả kỳ vọng, tiêu chí đạt và an toàn.

## Trạng thái triển khai

- **Khả dụng trực tiếp:** nhóm A-L sau khi hoàn thiện firmware số.
- **Cần module xác định:** nhóm M-P.
- **Cần đối tượng thật:** nhóm Q.

## Quy tắc chung

1. Output OFF khi boot, đổi bài, lỗi hoặc thoát bài.
2. Các ngõ logic qua điện trở 330-470 ohm.
3. Hai kênh DPOX180H dùng chung mass.
4. Mỗi bài chạy theo luồng: Intro → Wiring → Scope Setup → Ready → Run → Measure → Result → Stop.
5. Kết quả tự động phải kiểm tra chéo bằng ô chia/cursor khi tín hiệu nhiễu hoặc không tuần hoàn.

---

# A. Làm quen oscilloscope


## Bài 001. Hiệu chỉnh probe x10 bằng xung vuông chuẩn

**Mã bài:** `LESSON_001`  
**Khối thực thi:** MASTER  
**Mức độ:** Cơ bản

### Mục tiêu

Quan sát và định lượng **Hiệu chỉnh probe x10 bằng xung vuông chuẩn**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

Không mô phỏng bằng ESP32; dùng đối tượng thật và ghi đầy đủ nguồn, tải, node đo, GND và điều kiện an toàn.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Cấu hình theo tín hiệu.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Thu được waveform có thể lặp lại, so sánh với DMM/bo tốt/datasheet; kết luận dừng ở mức bằng chứng hỗ trợ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 002. Thay đổi Volt/div

**Mã bài:** `LESSON_002`  
**Khối thực thi:** MASTER  
**Mức độ:** Cơ bản

### Mục tiêu

Quan sát và định lượng **Thay đổi Volt/div**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

Không mô phỏng bằng ESP32; dùng đối tượng thật và ghi đầy đủ nguồn, tải, node đo, GND và điều kiện an toàn.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Cấu hình theo tín hiệu.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Thu được waveform có thể lặp lại, so sánh với DMM/bo tốt/datasheet; kết luận dừng ở mức bằng chứng hỗ trợ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 003. Thay đổi Time/div

**Mã bài:** `LESSON_003`  
**Khối thực thi:** MASTER  
**Mức độ:** Cơ bản

### Mục tiêu

Quan sát và định lượng **Thay đổi Time/div**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

Không mô phỏng bằng ESP32; dùng đối tượng thật và ghi đầy đủ nguồn, tải, node đo, GND và điều kiện an toàn.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Cấu hình theo tín hiệu.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Thu được waveform có thể lặp lại, so sánh với DMM/bo tốt/datasheet; kết luận dừng ở mức bằng chứng hỗ trợ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 004. Trigger cạnh lên

**Mã bài:** `LESSON_004`  
**Khối thực thi:** MASTER  
**Mức độ:** Cơ bản

### Mục tiêu

Quan sát và định lượng **Trigger cạnh lên**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

Không mô phỏng bằng ESP32; dùng đối tượng thật và ghi đầy đủ nguồn, tải, node đo, GND và điều kiện an toàn.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Cấu hình theo tín hiệu.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Thu được waveform có thể lặp lại, so sánh với DMM/bo tốt/datasheet; kết luận dừng ở mức bằng chứng hỗ trợ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 005. Trigger cạnh xuống

**Mã bài:** `LESSON_005`  
**Khối thực thi:** MASTER  
**Mức độ:** Cơ bản

### Mục tiêu

Quan sát và định lượng **Trigger cạnh xuống**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

Không mô phỏng bằng ESP32; dùng đối tượng thật và ghi đầy đủ nguồn, tải, node đo, GND và điều kiện an toàn.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Cấu hình theo tín hiệu.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Thu được waveform có thể lặp lại, so sánh với DMM/bo tốt/datasheet; kết luận dừng ở mức bằng chứng hỗ trợ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 006. Điều chỉnh Trigger Level

**Mã bài:** `LESSON_006`  
**Khối thực thi:** MASTER  
**Mức độ:** Cơ bản

### Mục tiêu

Quan sát và định lượng **Điều chỉnh Trigger Level**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

Không mô phỏng bằng ESP32; dùng đối tượng thật và ghi đầy đủ nguồn, tải, node đo, GND và điều kiện an toàn.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Cấu hình theo tín hiệu.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Thu được waveform có thể lặp lại, so sánh với DMM/bo tốt/datasheet; kết luận dừng ở mức bằng chứng hỗ trợ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 007. Đọc Frequency và Period

**Mã bài:** `LESSON_007`  
**Khối thực thi:** MASTER  
**Mức độ:** Cơ bản

### Mục tiêu

Quan sát và định lượng **Đọc Frequency và Period**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

Không mô phỏng bằng ESP32; dùng đối tượng thật và ghi đầy đủ nguồn, tải, node đo, GND và điều kiện an toàn.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Cấu hình theo tín hiệu.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Thu được waveform có thể lặp lại, so sánh với DMM/bo tốt/datasheet; kết luận dừng ở mức bằng chứng hỗ trợ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 008. Đọc Vpp, Vmax, Vmin, Vavg

**Mã bài:** `LESSON_008`  
**Khối thực thi:** MASTER  
**Mức độ:** Cơ bản

### Mục tiêu

Quan sát và định lượng **Đọc Vpp, Vmax, Vmin, Vavg**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

Không mô phỏng bằng ESP32; dùng đối tượng thật và ghi đầy đủ nguồn, tải, node đo, GND và điều kiện an toàn.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Cấu hình theo tín hiệu.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Thu được waveform có thể lặp lại, so sánh với DMM/bo tốt/datasheet; kết luận dừng ở mức bằng chứng hỗ trợ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 009. Đọc T+, T- và Duty

**Mã bài:** `LESSON_009`  
**Khối thực thi:** MASTER  
**Mức độ:** Cơ bản

### Mục tiêu

Quan sát và định lượng **Đọc T+, T- và Duty**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

Không mô phỏng bằng ESP32; dùng đối tượng thật và ghi đầy đủ nguồn, tải, node đo, GND và điều kiện an toàn.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Cấu hình theo tín hiệu.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Thu được waveform có thể lặp lại, so sánh với DMM/bo tốt/datasheet; kết luận dừng ở mức bằng chứng hỗ trợ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 010. So sánh phép đo tự động với cách đếm ô

**Mã bài:** `LESSON_010`  
**Khối thực thi:** MASTER  
**Mức độ:** Cơ bản

### Mục tiêu

Quan sát và định lượng **So sánh phép đo tự động với cách đếm ô**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

Không mô phỏng bằng ESP32; dùng đối tượng thật và ghi đầy đủ nguồn, tải, node đo, GND và điều kiện an toàn.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Cấu hình theo tín hiệu.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Thu được waveform có thể lặp lại, so sánh với DMM/bo tốt/datasheet; kết luận dừng ở mức bằng chứng hỗ trợ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

# B. PWM


## Bài 011. PWM 1 kHz, Duty 10%

**Mã bài:** `LESSON_011`  
**Khối thực thi:** MASTER  
**Mức độ:** Cơ bản

### Mục tiêu

Quan sát và định lượng **PWM 1 kHz, Duty 10%**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; mặc định Frequency 1 kHz, Duty 10%; LEDC; continuous hoặc sweep theo tên bài.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Probe x10/CH1 10X; DC coupling; V/div 1 V; Time/div chọn để 1 chu kỳ chiếm 2-5 ô; trigger cạnh lên, mức khoảng 1,6 V.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

F, Period, Duty, T+, T- và Vpp khớp cấu hình trong sai số mục tiêu ±2% tần số, ±2 điểm % duty, ±5% thời gian.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 012. PWM 1 kHz, Duty 20%

**Mã bài:** `LESSON_012`  
**Khối thực thi:** MASTER  
**Mức độ:** Cơ bản

### Mục tiêu

Quan sát và định lượng **PWM 1 kHz, Duty 20%**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; mặc định Frequency 1 kHz, Duty 20%; LEDC; continuous hoặc sweep theo tên bài.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Probe x10/CH1 10X; DC coupling; V/div 1 V; Time/div chọn để 1 chu kỳ chiếm 2-5 ô; trigger cạnh lên, mức khoảng 1,6 V.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

F, Period, Duty, T+, T- và Vpp khớp cấu hình trong sai số mục tiêu ±2% tần số, ±2 điểm % duty, ±5% thời gian.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 013. PWM 1 kHz, Duty 50%

**Mã bài:** `LESSON_013`  
**Khối thực thi:** MASTER  
**Mức độ:** Cơ bản

### Mục tiêu

Quan sát và định lượng **PWM 1 kHz, Duty 50%**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; mặc định Frequency 1 kHz, Duty 50%; LEDC; continuous hoặc sweep theo tên bài.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Probe x10/CH1 10X; DC coupling; V/div 1 V; Time/div chọn để 1 chu kỳ chiếm 2-5 ô; trigger cạnh lên, mức khoảng 1,6 V.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

F, Period, Duty, T+, T- và Vpp khớp cấu hình trong sai số mục tiêu ±2% tần số, ±2 điểm % duty, ±5% thời gian.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 014. PWM 1 kHz, Duty 80%

**Mã bài:** `LESSON_014`  
**Khối thực thi:** MASTER  
**Mức độ:** Cơ bản

### Mục tiêu

Quan sát và định lượng **PWM 1 kHz, Duty 80%**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; mặc định Frequency 1 kHz, Duty 80%; LEDC; continuous hoặc sweep theo tên bài.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Probe x10/CH1 10X; DC coupling; V/div 1 V; Time/div chọn để 1 chu kỳ chiếm 2-5 ô; trigger cạnh lên, mức khoảng 1,6 V.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

F, Period, Duty, T+, T- và Vpp khớp cấu hình trong sai số mục tiêu ±2% tần số, ±2 điểm % duty, ±5% thời gian.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 015. PWM 1 kHz, Duty 90%

**Mã bài:** `LESSON_015`  
**Khối thực thi:** MASTER  
**Mức độ:** Cơ bản

### Mục tiêu

Quan sát và định lượng **PWM 1 kHz, Duty 90%**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; mặc định Frequency 1 kHz, Duty 90%; LEDC; continuous hoặc sweep theo tên bài.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Probe x10/CH1 10X; DC coupling; V/div 1 V; Time/div chọn để 1 chu kỳ chiếm 2-5 ô; trigger cạnh lên, mức khoảng 1,6 V.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

F, Period, Duty, T+, T- và Vpp khớp cấu hình trong sai số mục tiêu ±2% tần số, ±2 điểm % duty, ±5% thời gian.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 016. Giữ tần số, thay đổi Duty

**Mã bài:** `LESSON_016`  
**Khối thực thi:** MASTER  
**Mức độ:** Cơ bản

### Mục tiêu

Quan sát và định lượng **Giữ tần số, thay đổi Duty**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; mặc định Frequency 1 kHz, Duty 50%; LEDC; continuous hoặc sweep theo tên bài.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Probe x10/CH1 10X; DC coupling; V/div 1 V; Time/div chọn để 1 chu kỳ chiếm 2-5 ô; trigger cạnh lên, mức khoảng 1,6 V.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

F, Period, Duty, T+, T- và Vpp khớp cấu hình trong sai số mục tiêu ±2% tần số, ±2 điểm % duty, ±5% thời gian.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 017. Giữ Duty, thay đổi tần số

**Mã bài:** `LESSON_017`  
**Khối thực thi:** MASTER  
**Mức độ:** Cơ bản

### Mục tiêu

Quan sát và định lượng **Giữ Duty, thay đổi tần số**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; mặc định Frequency 1 kHz, Duty 50%; LEDC; continuous hoặc sweep theo tên bài.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Probe x10/CH1 10X; DC coupling; V/div 1 V; Time/div chọn để 1 chu kỳ chiếm 2-5 ô; trigger cạnh lên, mức khoảng 1,6 V.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

F, Period, Duty, T+, T- và Vpp khớp cấu hình trong sai số mục tiêu ±2% tần số, ±2 điểm % duty, ±5% thời gian.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 018. PWM 100 Hz

**Mã bài:** `LESSON_018`  
**Khối thực thi:** MASTER  
**Mức độ:** Cơ bản

### Mục tiêu

Quan sát và định lượng **PWM 100 Hz**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; mặc định Frequency 100 Hz, Duty 50%; LEDC; continuous hoặc sweep theo tên bài.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Probe x10/CH1 10X; DC coupling; V/div 1 V; Time/div chọn để 1 chu kỳ chiếm 2-5 ô; trigger cạnh lên, mức khoảng 1,6 V.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

F, Period, Duty, T+, T- và Vpp khớp cấu hình trong sai số mục tiêu ±2% tần số, ±2 điểm % duty, ±5% thời gian.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 019. PWM 1 kHz

**Mã bài:** `LESSON_019`  
**Khối thực thi:** MASTER  
**Mức độ:** Cơ bản

### Mục tiêu

Quan sát và định lượng **PWM 1 kHz**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; mặc định Frequency 1 kHz, Duty 50%; LEDC; continuous hoặc sweep theo tên bài.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Probe x10/CH1 10X; DC coupling; V/div 1 V; Time/div chọn để 1 chu kỳ chiếm 2-5 ô; trigger cạnh lên, mức khoảng 1,6 V.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

F, Period, Duty, T+, T- và Vpp khớp cấu hình trong sai số mục tiêu ±2% tần số, ±2 điểm % duty, ±5% thời gian.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 020. PWM 5 kHz

**Mã bài:** `LESSON_020`  
**Khối thực thi:** MASTER  
**Mức độ:** Cơ bản

### Mục tiêu

Quan sát và định lượng **PWM 5 kHz**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; mặc định Frequency 5 kHz, Duty 50%; LEDC; continuous hoặc sweep theo tên bài.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Probe x10/CH1 10X; DC coupling; V/div 1 V; Time/div chọn để 1 chu kỳ chiếm 2-5 ô; trigger cạnh lên, mức khoảng 1,6 V.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

F, Period, Duty, T+, T- và Vpp khớp cấu hình trong sai số mục tiêu ±2% tần số, ±2 điểm % duty, ±5% thời gian.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 021. PWM 20 kHz

**Mã bài:** `LESSON_021`  
**Khối thực thi:** MASTER  
**Mức độ:** Cơ bản

### Mục tiêu

Quan sát và định lượng **PWM 20 kHz**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; mặc định Frequency 20 kHz, Duty 50%; LEDC; continuous hoặc sweep theo tên bài.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Probe x10/CH1 10X; DC coupling; V/div 1 V; Time/div chọn để 1 chu kỳ chiếm 2-5 ô; trigger cạnh lên, mức khoảng 1,6 V.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

F, Period, Duty, T+, T- và Vpp khớp cấu hình trong sai số mục tiêu ±2% tần số, ±2 điểm % duty, ±5% thời gian.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 022. PWM 100 kHz

**Mã bài:** `LESSON_022`  
**Khối thực thi:** MASTER  
**Mức độ:** Cơ bản

### Mục tiêu

Quan sát và định lượng **PWM 100 kHz**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; mặc định Frequency 100 kHz, Duty 50%; LEDC; continuous hoặc sweep theo tên bài.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Probe x10/CH1 10X; DC coupling; V/div 1 V; Time/div chọn để 1 chu kỳ chiếm 2-5 ô; trigger cạnh lên, mức khoảng 1,6 V.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

F, Period, Duty, T+, T- và Vpp khớp cấu hình trong sai số mục tiêu ±2% tần số, ±2 điểm % duty, ±5% thời gian.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 023. PWM quét Duty 10-90%

**Mã bài:** `LESSON_023`  
**Khối thực thi:** MASTER  
**Mức độ:** Cơ bản

### Mục tiêu

Quan sát và định lượng **PWM quét Duty 10-90%**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; mặc định Frequency 1 kHz, Duty 50%; LEDC; continuous hoặc sweep theo tên bài.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Probe x10/CH1 10X; DC coupling; V/div 1 V; Time/div chọn để 1 chu kỳ chiếm 2-5 ô; trigger cạnh lên, mức khoảng 1,6 V.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

F, Period, Duty, T+, T- và Vpp khớp cấu hình trong sai số mục tiêu ±2% tần số, ±2 điểm % duty, ±5% thời gian.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 024. PWM quét tần số

**Mã bài:** `LESSON_024`  
**Khối thực thi:** MASTER  
**Mức độ:** Cơ bản

### Mục tiêu

Quan sát và định lượng **PWM quét tần số**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; mặc định Frequency 1 kHz, Duty 50%; LEDC; continuous hoặc sweep theo tên bài.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Probe x10/CH1 10X; DC coupling; V/div 1 V; Time/div chọn để 1 chu kỳ chiếm 2-5 ô; trigger cạnh lên, mức khoảng 1,6 V.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

F, Period, Duty, T+, T- và Vpp khớp cấu hình trong sai số mục tiêu ±2% tần số, ±2 điểm % duty, ±5% thời gian.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 025. PWM Active HIGH

**Mã bài:** `LESSON_025`  
**Khối thực thi:** MASTER  
**Mức độ:** Cơ bản

### Mục tiêu

Quan sát và định lượng **PWM Active HIGH**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; mặc định Frequency 1 kHz, Duty 50%; LEDC; continuous hoặc sweep theo tên bài.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Probe x10/CH1 10X; DC coupling; V/div 1 V; Time/div chọn để 1 chu kỳ chiếm 2-5 ô; trigger cạnh lên, mức khoảng 1,6 V.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

F, Period, Duty, T+, T- và Vpp khớp cấu hình trong sai số mục tiêu ±2% tần số, ±2 điểm % duty, ±5% thời gian.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 026. PWM Active LOW

**Mã bài:** `LESSON_026`  
**Khối thực thi:** MASTER  
**Mức độ:** Cơ bản

### Mục tiêu

Quan sát và định lượng **PWM Active LOW**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; mặc định Frequency 1 kHz, Duty 50%; LEDC; continuous hoặc sweep theo tên bài.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Probe x10/CH1 10X; DC coupling; V/div 1 V; Time/div chọn để 1 chu kỳ chiếm 2-5 ô; trigger cạnh lên, mức khoảng 1,6 V.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

F, Period, Duty, T+, T- và Vpp khớp cấu hình trong sai số mục tiêu ±2% tần số, ±2 điểm % duty, ±5% thời gian.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 027. PWM điều khiển LED

**Mã bài:** `LESSON_027`  
**Khối thực thi:** MASTER  
**Mức độ:** Cơ bản

### Mục tiêu

Quan sát và định lượng **PWM điều khiển LED**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; mặc định Frequency 1 kHz, Duty 50%; LEDC; continuous hoặc sweep theo tên bài.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Probe x10/CH1 10X; DC coupling; V/div 1 V; Time/div chọn để 1 chu kỳ chiếm 2-5 ô; trigger cạnh lên, mức khoảng 1,6 V.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

F, Period, Duty, T+, T- và Vpp khớp cấu hình trong sai số mục tiêu ±2% tần số, ±2 điểm % duty, ±5% thời gian.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 028. So sánh Duty với độ sáng LED

**Mã bài:** `LESSON_028`  
**Khối thực thi:** MASTER  
**Mức độ:** Cơ bản

### Mục tiêu

Quan sát và định lượng **So sánh Duty với độ sáng LED**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; mặc định Frequency 1 kHz, Duty 50%; LEDC; continuous hoặc sweep theo tên bài.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Probe x10/CH1 10X; DC coupling; V/div 1 V; Time/div chọn để 1 chu kỳ chiếm 2-5 ô; trigger cạnh lên, mức khoảng 1,6 V.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

F, Period, Duty, T+, T- và Vpp khớp cấu hình trong sai số mục tiêu ±2% tần số, ±2 điểm % duty, ±5% thời gian.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 029. Đọc điện áp trung bình theo Duty

**Mã bài:** `LESSON_029`  
**Khối thực thi:** MASTER  
**Mức độ:** Cơ bản

### Mục tiêu

Quan sát và định lượng **Đọc điện áp trung bình theo Duty**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; mặc định Frequency 1 kHz, Duty 50%; LEDC; continuous hoặc sweep theo tên bài.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Probe x10/CH1 10X; DC coupling; V/div 1 V; Time/div chọn để 1 chu kỳ chiếm 2-5 ô; trigger cạnh lên, mức khoảng 1,6 V.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

F, Period, Duty, T+, T- và Vpp khớp cấu hình trong sai số mục tiêu ±2% tần số, ±2 điểm % duty, ±5% thời gian.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 030. Quan sát ảnh hưởng tải lên biên độ PWM

**Mã bài:** `LESSON_030`  
**Khối thực thi:** MASTER  
**Mức độ:** Cơ bản

### Mục tiêu

Quan sát và định lượng **Quan sát ảnh hưởng tải lên biên độ PWM**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; mặc định Frequency 1 kHz, Duty 50%; LEDC; continuous hoặc sweep theo tên bài.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Probe x10/CH1 10X; DC coupling; V/div 1 V; Time/div chọn để 1 chu kỳ chiếm 2-5 ô; trigger cạnh lên, mức khoảng 1,6 V.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

F, Period, Duty, T+, T- và Vpp khớp cấu hình trong sai số mục tiêu ±2% tần số, ±2 điểm % duty, ±5% thời gian.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

# C. Trigger và bắt sự kiện


## Bài 031. Trigger Auto

**Mã bài:** `LESSON_031`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Trigger Auto**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; RMT/hardware timer; sự kiện đơn/burst/missing/glitch đúng như tên bài; output LOW khi idle.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; ưu tiên Normal hoặc Single; Time/div bằng khoảng 1/5 độ rộng sự kiện cần bắt.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Bắt được đúng sự kiện, đúng số xung/độ rộng/khoảng trống; không xuất hiện xung ngoài ý muốn.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 032. Trigger Normal

**Mã bài:** `LESSON_032`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Trigger Normal**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; RMT/hardware timer; sự kiện đơn/burst/missing/glitch đúng như tên bài; output LOW khi idle.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; ưu tiên Normal hoặc Single; Time/div bằng khoảng 1/5 độ rộng sự kiện cần bắt.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Bắt được đúng sự kiện, đúng số xung/độ rộng/khoảng trống; không xuất hiện xung ngoài ý muốn.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 033. Single Trigger

**Mã bài:** `LESSON_033`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Single Trigger**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; RMT/hardware timer; sự kiện đơn/burst/missing/glitch đúng như tên bài; output LOW khi idle.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; ưu tiên Normal hoặc Single; Time/div bằng khoảng 1/5 độ rộng sự kiện cần bắt.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Bắt được đúng sự kiện, đúng số xung/độ rộng/khoảng trống; không xuất hiện xung ngoài ý muốn.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 034. Xung đơn rộng 1 ms

**Mã bài:** `LESSON_034`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Xung đơn rộng 1 ms**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; RMT/hardware timer; sự kiện đơn/burst/missing/glitch đúng như tên bài; output LOW khi idle.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; ưu tiên Normal hoặc Single; Time/div bằng khoảng 1/5 độ rộng sự kiện cần bắt.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Bắt được đúng sự kiện, đúng số xung/độ rộng/khoảng trống; không xuất hiện xung ngoài ý muốn.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 035. Xung đơn rộng 100 us

**Mã bài:** `LESSON_035`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Xung đơn rộng 100 us**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; RMT/hardware timer; sự kiện đơn/burst/missing/glitch đúng như tên bài; output LOW khi idle.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; ưu tiên Normal hoặc Single; Time/div bằng khoảng 1/5 độ rộng sự kiện cần bắt.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Bắt được đúng sự kiện, đúng số xung/độ rộng/khoảng trống; không xuất hiện xung ngoài ý muốn.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 036. Xung đơn rộng 10 us

**Mã bài:** `LESSON_036`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Xung đơn rộng 10 us**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; RMT/hardware timer; sự kiện đơn/burst/missing/glitch đúng như tên bài; output LOW khi idle.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; ưu tiên Normal hoặc Single; Time/div bằng khoảng 1/5 độ rộng sự kiện cần bắt.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Bắt được đúng sự kiện, đúng số xung/độ rộng/khoảng trống; không xuất hiện xung ngoài ý muốn.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 037. Xung xuất hiện trễ sau 1-5 giây

**Mã bài:** `LESSON_037`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Xung xuất hiện trễ sau 1-5 giây**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; RMT/hardware timer; sự kiện đơn/burst/missing/glitch đúng như tên bài; output LOW khi idle.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; ưu tiên Normal hoặc Single; Time/div bằng khoảng 1/5 độ rộng sự kiện cần bắt.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Bắt được đúng sự kiện, đúng số xung/độ rộng/khoảng trống; không xuất hiện xung ngoài ý muốn.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 038. Burst 10 xung

**Mã bài:** `LESSON_038`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Burst 10 xung**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; RMT/hardware timer; sự kiện đơn/burst/missing/glitch đúng như tên bài; output LOW khi idle.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; ưu tiên Normal hoặc Single; Time/div bằng khoảng 1/5 độ rộng sự kiện cần bắt.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Bắt được đúng sự kiện, đúng số xung/độ rộng/khoảng trống; không xuất hiện xung ngoài ý muốn.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 039. Burst 50 xung

**Mã bài:** `LESSON_039`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Burst 50 xung**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; RMT/hardware timer; sự kiện đơn/burst/missing/glitch đúng như tên bài; output LOW khi idle.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; ưu tiên Normal hoặc Single; Time/div bằng khoảng 1/5 độ rộng sự kiện cần bắt.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Bắt được đúng sự kiện, đúng số xung/độ rộng/khoảng trống; không xuất hiện xung ngoài ý muốn.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 040. Burst 100 xung

**Mã bài:** `LESSON_040`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Burst 100 xung**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; RMT/hardware timer; sự kiện đơn/burst/missing/glitch đúng như tên bài; output LOW khi idle.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; ưu tiên Normal hoặc Single; Time/div bằng khoảng 1/5 độ rộng sự kiện cần bắt.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Bắt được đúng sự kiện, đúng số xung/độ rộng/khoảng trống; không xuất hiện xung ngoài ý muốn.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 041. Thay đổi khoảng nghỉ giữa các burst

**Mã bài:** `LESSON_041`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Thay đổi khoảng nghỉ giữa các burst**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; RMT/hardware timer; sự kiện đơn/burst/missing/glitch đúng như tên bài; output LOW khi idle.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; ưu tiên Normal hoặc Single; Time/div bằng khoảng 1/5 độ rộng sự kiện cần bắt.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Bắt được đúng sự kiện, đúng số xung/độ rộng/khoảng trống; không xuất hiện xung ngoài ý muốn.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 042. Missing pulse sau mỗi 10 chu kỳ

**Mã bài:** `LESSON_042`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Missing pulse sau mỗi 10 chu kỳ**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; RMT/hardware timer; sự kiện đơn/burst/missing/glitch đúng như tên bài; output LOW khi idle.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; ưu tiên Normal hoặc Single; Time/div bằng khoảng 1/5 độ rộng sự kiện cần bắt.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Bắt được đúng sự kiện, đúng số xung/độ rộng/khoảng trống; không xuất hiện xung ngoài ý muốn.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 043. Missing pulse sau mỗi 100 chu kỳ

**Mã bài:** `LESSON_043`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Missing pulse sau mỗi 100 chu kỳ**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; RMT/hardware timer; sự kiện đơn/burst/missing/glitch đúng như tên bài; output LOW khi idle.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; ưu tiên Normal hoặc Single; Time/div bằng khoảng 1/5 độ rộng sự kiện cần bắt.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Bắt được đúng sự kiện, đúng số xung/độ rộng/khoảng trống; không xuất hiện xung ngoài ý muốn.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 044. Mất nhiều xung liên tiếp

**Mã bài:** `LESSON_044`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Mất nhiều xung liên tiếp**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; RMT/hardware timer; sự kiện đơn/burst/missing/glitch đúng như tên bài; output LOW khi idle.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; ưu tiên Normal hoặc Single; Time/div bằng khoảng 1/5 độ rộng sự kiện cần bắt.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Bắt được đúng sự kiện, đúng số xung/độ rộng/khoảng trống; không xuất hiện xung ngoài ý muốn.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 045. Extra pulse

**Mã bài:** `LESSON_045`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Extra pulse**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; RMT/hardware timer; sự kiện đơn/burst/missing/glitch đúng như tên bài; output LOW khi idle.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; ưu tiên Normal hoặc Single; Time/div bằng khoảng 1/5 độ rộng sự kiện cần bắt.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Bắt được đúng sự kiện, đúng số xung/độ rộng/khoảng trống; không xuất hiện xung ngoài ý muốn.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 046. Glitch dương

**Mã bài:** `LESSON_046`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Glitch dương**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; RMT/hardware timer; sự kiện đơn/burst/missing/glitch đúng như tên bài; output LOW khi idle.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; ưu tiên Normal hoặc Single; Time/div bằng khoảng 1/5 độ rộng sự kiện cần bắt.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Bắt được đúng sự kiện, đúng số xung/độ rộng/khoảng trống; không xuất hiện xung ngoài ý muốn.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 047. Glitch âm

**Mã bài:** `LESSON_047`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Glitch âm**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; RMT/hardware timer; sự kiện đơn/burst/missing/glitch đúng như tên bài; output LOW khi idle.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; ưu tiên Normal hoặc Single; Time/div bằng khoảng 1/5 độ rộng sự kiện cần bắt.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Bắt được đúng sự kiện, đúng số xung/độ rộng/khoảng trống; không xuất hiện xung ngoài ý muốn.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 048. Glitch 100 us

**Mã bài:** `LESSON_048`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Glitch 100 us**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; RMT/hardware timer; sự kiện đơn/burst/missing/glitch đúng như tên bài; output LOW khi idle.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; ưu tiên Normal hoặc Single; Time/div bằng khoảng 1/5 độ rộng sự kiện cần bắt.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Bắt được đúng sự kiện, đúng số xung/độ rộng/khoảng trống; không xuất hiện xung ngoài ý muốn.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 049. Glitch 20 us

**Mã bài:** `LESSON_049`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Glitch 20 us**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; RMT/hardware timer; sự kiện đơn/burst/missing/glitch đúng như tên bài; output LOW khi idle.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; ưu tiên Normal hoặc Single; Time/div bằng khoảng 1/5 độ rộng sự kiện cần bắt.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Bắt được đúng sự kiện, đúng số xung/độ rộng/khoảng trống; không xuất hiện xung ngoài ý muốn.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 050. Glitch 5 us

**Mã bài:** `LESSON_050`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Glitch 5 us**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; RMT/hardware timer; sự kiện đơn/burst/missing/glitch đúng như tên bài; output LOW khi idle.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; ưu tiên Normal hoặc Single; Time/div bằng khoảng 1/5 độ rộng sự kiện cần bắt.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Bắt được đúng sự kiện, đúng số xung/độ rộng/khoảng trống; không xuất hiện xung ngoài ý muốn.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 051. Lỗi xung xuất hiện ngẫu nhiên

**Mã bài:** `LESSON_051`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Lỗi xung xuất hiện ngẫu nhiên**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; RMT/hardware timer; sự kiện đơn/burst/missing/glitch đúng như tên bài; output LOW khi idle.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; ưu tiên Normal hoặc Single; Time/div bằng khoảng 1/5 độ rộng sự kiện cần bắt.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Bắt được đúng sự kiện, đúng số xung/độ rộng/khoảng trống; không xuất hiện xung ngoài ý muốn.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 052. Bắt lỗi bằng Single Trigger

**Mã bài:** `LESSON_052`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Bắt lỗi bằng Single Trigger**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; RMT/hardware timer; sự kiện đơn/burst/missing/glitch đúng như tên bài; output LOW khi idle.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; ưu tiên Normal hoặc Single; Time/div bằng khoảng 1/5 độ rộng sự kiện cần bắt.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Bắt được đúng sự kiện, đúng số xung/độ rộng/khoảng trống; không xuất hiện xung ngoài ý muốn.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 053. So sánh Auto, Normal và Single

**Mã bài:** `LESSON_053`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **So sánh Auto, Normal và Single**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A logic 0-3,3 V; RMT/hardware timer; sự kiện đơn/burst/missing/glitch đúng như tên bài; output LOW khi idle.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; ưu tiên Normal hoặc Single; Time/div bằng khoảng 1/5 độ rộng sự kiện cần bắt.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Bắt được đúng sự kiện, đúng số xung/độ rộng/khoảng trống; không xuất hiện xung ngoài ý muốn.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

# D. Reset và trình tự khởi động


## Bài 054. Reset Active LOW

**Mã bài:** `LESSON_054`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Reset Active LOW**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A/OUT-B logic 0-3,3 V; sequence timer; polarity, hold-time và delay theo bài; mặc định reset event 20-100 ms.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div 20-200 ms tùy chuỗi; Single/Normal; trigger theo cạnh nhả hoặc cạnh reset cần phân tích.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đúng polarity, hold-time, interval và thứ tự POWER_GOOD/RESET; đo được delay bằng cursor.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 055. Reset Active HIGH

**Mã bài:** `LESSON_055`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Reset Active HIGH**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A/OUT-B logic 0-3,3 V; sequence timer; polarity, hold-time và delay theo bài; mặc định reset event 20-100 ms.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div 20-200 ms tùy chuỗi; Single/Normal; trigger theo cạnh nhả hoặc cạnh reset cần phân tích.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đúng polarity, hold-time, interval và thứ tự POWER_GOOD/RESET; đo được delay bằng cursor.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 056. Power-on Reset

**Mã bài:** `LESSON_056`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Power-on Reset**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A/OUT-B logic 0-3,3 V; sequence timer; polarity, hold-time và delay theo bài; mặc định reset event 20-100 ms.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div 20-200 ms tùy chuỗi; Single/Normal; trigger theo cạnh nhả hoặc cạnh reset cần phân tích.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đúng polarity, hold-time, interval và thứ tự POWER_GOOD/RESET; đo được delay bằng cursor.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 057. Reset bằng nút nhấn

**Mã bài:** `LESSON_057`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Reset bằng nút nhấn**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A/OUT-B logic 0-3,3 V; sequence timer; polarity, hold-time và delay theo bài; mặc định reset event 20-100 ms.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div 20-200 ms tùy chuỗi; Single/Normal; trigger theo cạnh nhả hoặc cạnh reset cần phân tích.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đúng polarity, hold-time, interval và thứ tự POWER_GOOD/RESET; đo được delay bằng cursor.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 058. Reset định kỳ

**Mã bài:** `LESSON_058`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Reset định kỳ**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A/OUT-B logic 0-3,3 V; sequence timer; polarity, hold-time và delay theo bài; mặc định reset event 20-100 ms.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div 20-200 ms tùy chuỗi; Single/Normal; trigger theo cạnh nhả hoặc cạnh reset cần phân tích.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đúng polarity, hold-time, interval và thứ tự POWER_GOOD/RESET; đo được delay bằng cursor.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 059. Reset lặp mỗi 500 ms

**Mã bài:** `LESSON_059`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Reset lặp mỗi 500 ms**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A/OUT-B logic 0-3,3 V; sequence timer; polarity, hold-time và delay theo bài; mặc định reset event 20-100 ms.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div 20-200 ms tùy chuỗi; Single/Normal; trigger theo cạnh nhả hoặc cạnh reset cần phân tích.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đúng polarity, hold-time, interval và thứ tự POWER_GOOD/RESET; đo được delay bằng cursor.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 060. Reset lặp mỗi 1 giây

**Mã bài:** `LESSON_060`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Reset lặp mỗi 1 giây**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A/OUT-B logic 0-3,3 V; sequence timer; polarity, hold-time và delay theo bài; mặc định reset event 20-100 ms.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div 20-200 ms tùy chuỗi; Single/Normal; trigger theo cạnh nhả hoặc cạnh reset cần phân tích.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đúng polarity, hold-time, interval và thứ tự POWER_GOOD/RESET; đo được delay bằng cursor.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 061. Reset ngắn bất thường

**Mã bài:** `LESSON_061`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Reset ngắn bất thường**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A/OUT-B logic 0-3,3 V; sequence timer; polarity, hold-time và delay theo bài; mặc định reset event 20-100 ms.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div 20-200 ms tùy chuỗi; Single/Normal; trigger theo cạnh nhả hoặc cạnh reset cần phân tích.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đúng polarity, hold-time, interval và thứ tự POWER_GOOD/RESET; đo được delay bằng cursor.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 062. Brownout giả lập

**Mã bài:** `LESSON_062`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Brownout giả lập**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A/OUT-B logic 0-3,3 V; sequence timer; polarity, hold-time và delay theo bài; mặc định reset event 20-100 ms.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div 20-200 ms tùy chuỗi; Single/Normal; trigger theo cạnh nhả hoặc cạnh reset cần phân tích.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đúng polarity, hold-time, interval và thứ tự POWER_GOOD/RESET; đo được delay bằng cursor.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 063. Reset chạy rồi tụt lại

**Mã bài:** `LESSON_063`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Reset chạy rồi tụt lại**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A/OUT-B logic 0-3,3 V; sequence timer; polarity, hold-time và delay theo bài; mặc định reset event 20-100 ms.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div 20-200 ms tùy chuỗi; Single/Normal; trigger theo cạnh nhả hoặc cạnh reset cần phân tích.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đúng polarity, hold-time, interval và thứ tự POWER_GOOD/RESET; đo được delay bằng cursor.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 064. POWER_GOOD xuất hiện trước Reset

**Mã bài:** `LESSON_064`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **POWER_GOOD xuất hiện trước Reset**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A/OUT-B logic 0-3,3 V; sequence timer; polarity, hold-time và delay theo bài; mặc định reset event 20-100 ms.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div 20-200 ms tùy chuỗi; Single/Normal; trigger theo cạnh nhả hoặc cạnh reset cần phân tích.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đúng polarity, hold-time, interval và thứ tự POWER_GOOD/RESET; đo được delay bằng cursor.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 065. Reset nhả sau POWER_GOOD

**Mã bài:** `LESSON_065`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Reset nhả sau POWER_GOOD**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A/OUT-B logic 0-3,3 V; sequence timer; polarity, hold-time và delay theo bài; mặc định reset event 20-100 ms.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div 20-200 ms tùy chuỗi; Single/Normal; trigger theo cạnh nhả hoặc cạnh reset cần phân tích.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đúng polarity, hold-time, interval và thứ tự POWER_GOOD/RESET; đo được delay bằng cursor.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 066. Đo thời gian trễ giữa POWER_GOOD và Reset

**Mã bài:** `LESSON_066`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Đo thời gian trễ giữa POWER_GOOD và Reset**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A/OUT-B logic 0-3,3 V; sequence timer; polarity, hold-time và delay theo bài; mặc định reset event 20-100 ms.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div 20-200 ms tùy chuỗi; Single/Normal; trigger theo cạnh nhả hoặc cạnh reset cần phân tích.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đúng polarity, hold-time, interval và thứ tự POWER_GOOD/RESET; đo được delay bằng cursor.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 067. Hai kênh đo POWER_GOOD và Reset

**Mã bài:** `LESSON_067`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Hai kênh đo POWER_GOOD và Reset**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A/OUT-B logic 0-3,3 V; sequence timer; polarity, hold-time và delay theo bài; mặc định reset event 20-100 ms.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div 20-200 ms tùy chuỗi; Single/Normal; trigger theo cạnh nhả hoặc cạnh reset cần phân tích.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đúng polarity, hold-time, interval và thứ tự POWER_GOOD/RESET; đo được delay bằng cursor.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 068. Reset lỗi ngẫu nhiên

**Mã bài:** `LESSON_068`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Reset lỗi ngẫu nhiên**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A/OUT-B logic 0-3,3 V; sequence timer; polarity, hold-time và delay theo bài; mặc định reset event 20-100 ms.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div 20-200 ms tùy chuỗi; Single/Normal; trigger theo cạnh nhả hoặc cạnh reset cần phân tích.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đúng polarity, hold-time, interval và thứ tự POWER_GOOD/RESET; đo được delay bằng cursor.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

# E. Clock


## Bài 069. Clock 10 kHz

**Mã bài:** `LESSON_069`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Clock 10 kHz**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A clock vuông 0-3,3 V, Duty mặc định 50%; LEDC; tần số theo bài; OUT-B dùng gate/divider nếu cần.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Probe x10, mass thật ngắn; DC coupling; V/div 1 V; Time/div xấp xỉ Period/5; trigger cạnh lên.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Frequency/Period đúng; Duty gần cấu hình; clock start/stop/divider/fault xuất hiện đúng thời điểm.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 070. Clock 100 kHz

**Mã bài:** `LESSON_070`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Clock 100 kHz**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A clock vuông 0-3,3 V, Duty mặc định 50%; LEDC; tần số theo bài; OUT-B dùng gate/divider nếu cần.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Probe x10, mass thật ngắn; DC coupling; V/div 1 V; Time/div xấp xỉ Period/5; trigger cạnh lên.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Frequency/Period đúng; Duty gần cấu hình; clock start/stop/divider/fault xuất hiện đúng thời điểm.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 071. Clock 1 MHz

**Mã bài:** `LESSON_071`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Clock 1 MHz**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A clock vuông 0-3,3 V, Duty mặc định 50%; LEDC; tần số theo bài; OUT-B dùng gate/divider nếu cần.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Probe x10, mass thật ngắn; DC coupling; V/div 1 V; Time/div xấp xỉ Period/5; trigger cạnh lên.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Frequency/Period đúng; Duty gần cấu hình; clock start/stop/divider/fault xuất hiện đúng thời điểm.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 072. Clock 5 MHz nếu đầu ra ổn định

**Mã bài:** `LESSON_072`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Clock 5 MHz nếu đầu ra ổn định**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A clock vuông 0-3,3 V, Duty mặc định 50%; LEDC; tần số theo bài; OUT-B dùng gate/divider nếu cần.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Probe x10, mass thật ngắn; DC coupling; V/div 1 V; Time/div xấp xỉ Period/5; trigger cạnh lên.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Frequency/Period đúng; Duty gần cấu hình; clock start/stop/divider/fault xuất hiện đúng thời điểm.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 073. Clock Duty 50%

**Mã bài:** `LESSON_073`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Clock Duty 50%**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A clock vuông 0-3,3 V, Duty mặc định 50%; LEDC; tần số theo bài; OUT-B dùng gate/divider nếu cần.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Probe x10, mass thật ngắn; DC coupling; V/div 1 V; Time/div xấp xỉ Period/5; trigger cạnh lên.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Frequency/Period đúng; Duty gần cấu hình; clock start/stop/divider/fault xuất hiện đúng thời điểm.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 074. Clock Duty sai lệch

**Mã bài:** `LESSON_074`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Clock Duty sai lệch**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A clock vuông 0-3,3 V, Duty mặc định 50%; LEDC; tần số theo bài; OUT-B dùng gate/divider nếu cần.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Probe x10, mass thật ngắn; DC coupling; V/div 1 V; Time/div xấp xỉ Period/5; trigger cạnh lên.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Frequency/Period đúng; Duty gần cấu hình; clock start/stop/divider/fault xuất hiện đúng thời điểm.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 075. Clock Start/Stop

**Mã bài:** `LESSON_075`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Clock Start/Stop**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A clock vuông 0-3,3 V, Duty mặc định 50%; LEDC; tần số theo bài; OUT-B dùng gate/divider nếu cần.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Probe x10, mass thật ngắn; DC coupling; V/div 1 V; Time/div xấp xỉ Period/5; trigger cạnh lên.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Frequency/Period đúng; Duty gần cấu hình; clock start/stop/divider/fault xuất hiện đúng thời điểm.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 076. Clock chạy rồi mất

**Mã bài:** `LESSON_076`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Clock chạy rồi mất**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A clock vuông 0-3,3 V, Duty mặc định 50%; LEDC; tần số theo bài; OUT-B dùng gate/divider nếu cần.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Probe x10, mass thật ngắn; DC coupling; V/div 1 V; Time/div xấp xỉ Period/5; trigger cạnh lên.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Frequency/Period đúng; Duty gần cấu hình; clock start/stop/divider/fault xuất hiện đúng thời điểm.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 077. Gated Clock

**Mã bài:** `LESSON_077`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Gated Clock**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A clock vuông 0-3,3 V, Duty mặc định 50%; LEDC; tần số theo bài; OUT-B dùng gate/divider nếu cần.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Probe x10, mass thật ngắn; DC coupling; V/div 1 V; Time/div xấp xỉ Period/5; trigger cạnh lên.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Frequency/Period đúng; Duty gần cấu hình; clock start/stop/divider/fault xuất hiện đúng thời điểm.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 078. Clock chia 2

**Mã bài:** `LESSON_078`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Clock chia 2**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A clock vuông 0-3,3 V, Duty mặc định 50%; LEDC; tần số theo bài; OUT-B dùng gate/divider nếu cần.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Probe x10, mass thật ngắn; DC coupling; V/div 1 V; Time/div xấp xỉ Period/5; trigger cạnh lên.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Frequency/Period đúng; Duty gần cấu hình; clock start/stop/divider/fault xuất hiện đúng thời điểm.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 079. Clock chia 4

**Mã bài:** `LESSON_079`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Clock chia 4**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A clock vuông 0-3,3 V, Duty mặc định 50%; LEDC; tần số theo bài; OUT-B dùng gate/divider nếu cần.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Probe x10, mass thật ngắn; DC coupling; V/div 1 V; Time/div xấp xỉ Period/5; trigger cạnh lên.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Frequency/Period đúng; Duty gần cấu hình; clock start/stop/divider/fault xuất hiện đúng thời điểm.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 080. Clock chia 8

**Mã bài:** `LESSON_080`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Clock chia 8**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A clock vuông 0-3,3 V, Duty mặc định 50%; LEDC; tần số theo bài; OUT-B dùng gate/divider nếu cần.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Probe x10, mass thật ngắn; DC coupling; V/div 1 V; Time/div xấp xỉ Period/5; trigger cạnh lên.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Frequency/Period đúng; Duty gần cấu hình; clock start/stop/divider/fault xuất hiện đúng thời điểm.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 081. So sánh Clock gốc và Clock chia tần bằng hai kênh

**Mã bài:** `LESSON_081`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **So sánh Clock gốc và Clock chia tần bằng hai kênh**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A clock vuông 0-3,3 V, Duty mặc định 50%; LEDC; tần số theo bài; OUT-B dùng gate/divider nếu cần.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Probe x10, mass thật ngắn; DC coupling; V/div 1 V; Time/div xấp xỉ Period/5; trigger cạnh lên.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Frequency/Period đúng; Duty gần cấu hình; clock start/stop/divider/fault xuất hiện đúng thời điểm.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 082. Clock thay đổi tần số tạm thời

**Mã bài:** `LESSON_082`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Clock thay đổi tần số tạm thời**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A clock vuông 0-3,3 V, Duty mặc định 50%; LEDC; tần số theo bài; OUT-B dùng gate/divider nếu cần.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Probe x10, mass thật ngắn; DC coupling; V/div 1 V; Time/div xấp xỉ Period/5; trigger cạnh lên.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Frequency/Period đúng; Duty gần cấu hình; clock start/stop/divider/fault xuất hiện đúng thời điểm.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 083. Clock bị thiếu một số chu kỳ

**Mã bài:** `LESSON_083`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Clock bị thiếu một số chu kỳ**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A clock vuông 0-3,3 V, Duty mặc định 50%; LEDC; tần số theo bài; OUT-B dùng gate/divider nếu cần.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Probe x10, mass thật ngắn; DC coupling; V/div 1 V; Time/div xấp xỉ Period/5; trigger cạnh lên.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Frequency/Period đúng; Duty gần cấu hình; clock start/stop/divider/fault xuất hiện đúng thời điểm.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

# F. Hall và tốc độ quay giả lập


## Bài 084. Hall 10 Hz

**Mã bài:** `LESSON_084`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Hall 10 Hz**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A Hall logic 0-3,3 V; tần số/RPM theo bài; Duty 50% mặc định; lỗi xung tạo bằng RMT/timer.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div để thấy 2-5 chu kỳ; hai kênh dùng chung GND khi đo A/B.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Frequency và RPM quy đổi đúng; lỗi Hall xuất hiện đúng dạng; Vpp gần 3,3 V.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 085. Hall 50 Hz

**Mã bài:** `LESSON_085`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Hall 50 Hz**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A Hall logic 0-3,3 V; tần số/RPM theo bài; Duty 50% mặc định; lỗi xung tạo bằng RMT/timer.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div để thấy 2-5 chu kỳ; hai kênh dùng chung GND khi đo A/B.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Frequency và RPM quy đổi đúng; lỗi Hall xuất hiện đúng dạng; Vpp gần 3,3 V.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 086. Hall 100 Hz

**Mã bài:** `LESSON_086`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Hall 100 Hz**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A Hall logic 0-3,3 V; tần số/RPM theo bài; Duty 50% mặc định; lỗi xung tạo bằng RMT/timer.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div để thấy 2-5 chu kỳ; hai kênh dùng chung GND khi đo A/B.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Frequency và RPM quy đổi đúng; lỗi Hall xuất hiện đúng dạng; Vpp gần 3,3 V.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 087. Hall theo RPM

**Mã bài:** `LESSON_087`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Hall theo RPM**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A Hall logic 0-3,3 V; tần số/RPM theo bài; Duty 50% mặc định; lỗi xung tạo bằng RMT/timer.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div để thấy 2-5 chu kỳ; hai kênh dùng chung GND khi đo A/B.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Frequency và RPM quy đổi đúng; lỗi Hall xuất hiện đúng dạng; Vpp gần 3,3 V.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 088. Thay đổi số xung trên mỗi vòng

**Mã bài:** `LESSON_088`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Thay đổi số xung trên mỗi vòng**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A Hall logic 0-3,3 V; tần số/RPM theo bài; Duty 50% mặc định; lỗi xung tạo bằng RMT/timer.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div để thấy 2-5 chu kỳ; hai kênh dùng chung GND khi đo A/B.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Frequency và RPM quy đổi đúng; lỗi Hall xuất hiện đúng dạng; Vpp gần 3,3 V.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 089. Hall tăng tốc

**Mã bài:** `LESSON_089`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Hall tăng tốc**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A Hall logic 0-3,3 V; tần số/RPM theo bài; Duty 50% mặc định; lỗi xung tạo bằng RMT/timer.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div để thấy 2-5 chu kỳ; hai kênh dùng chung GND khi đo A/B.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Frequency và RPM quy đổi đúng; lỗi Hall xuất hiện đúng dạng; Vpp gần 3,3 V.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 090. Hall giảm tốc

**Mã bài:** `LESSON_090`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Hall giảm tốc**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A Hall logic 0-3,3 V; tần số/RPM theo bài; Duty 50% mặc định; lỗi xung tạo bằng RMT/timer.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div để thấy 2-5 chu kỳ; hai kênh dùng chung GND khi đo A/B.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Frequency và RPM quy đổi đúng; lỗi Hall xuất hiện đúng dạng; Vpp gần 3,3 V.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 091. Hall tăng tốc rồi giảm tốc

**Mã bài:** `LESSON_091`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Hall tăng tốc rồi giảm tốc**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A Hall logic 0-3,3 V; tần số/RPM theo bài; Duty 50% mặc định; lỗi xung tạo bằng RMT/timer.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div để thấy 2-5 chu kỳ; hai kênh dùng chung GND khi đo A/B.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Frequency và RPM quy đổi đúng; lỗi Hall xuất hiện đúng dạng; Vpp gần 3,3 V.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 092. Hall mất một xung

**Mã bài:** `LESSON_092`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Hall mất một xung**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A Hall logic 0-3,3 V; tần số/RPM theo bài; Duty 50% mặc định; lỗi xung tạo bằng RMT/timer.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div để thấy 2-5 chu kỳ; hai kênh dùng chung GND khi đo A/B.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Frequency và RPM quy đổi đúng; lỗi Hall xuất hiện đúng dạng; Vpp gần 3,3 V.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 093. Hall mất nhiều xung

**Mã bài:** `LESSON_093`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Hall mất nhiều xung**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A Hall logic 0-3,3 V; tần số/RPM theo bài; Duty 50% mặc định; lỗi xung tạo bằng RMT/timer.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div để thấy 2-5 chu kỳ; hai kênh dùng chung GND khi đo A/B.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Frequency và RPM quy đổi đúng; lỗi Hall xuất hiện đúng dạng; Vpp gần 3,3 V.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 094. Hall có glitch

**Mã bài:** `LESSON_094`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Hall có glitch**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A Hall logic 0-3,3 V; tần số/RPM theo bài; Duty 50% mặc định; lỗi xung tạo bằng RMT/timer.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div để thấy 2-5 chu kỳ; hai kênh dùng chung GND khi đo A/B.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Frequency và RPM quy đổi đúng; lỗi Hall xuất hiện đúng dạng; Vpp gần 3,3 V.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 095. Hall có bounce

**Mã bài:** `LESSON_095`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Hall có bounce**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A Hall logic 0-3,3 V; tần số/RPM theo bài; Duty 50% mặc định; lỗi xung tạo bằng RMT/timer.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div để thấy 2-5 chu kỳ; hai kênh dùng chung GND khi đo A/B.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Frequency và RPM quy đổi đúng; lỗi Hall xuất hiện đúng dạng; Vpp gần 3,3 V.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 096. Hall tần số không ổn định

**Mã bài:** `LESSON_096`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Hall tần số không ổn định**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A Hall logic 0-3,3 V; tần số/RPM theo bài; Duty 50% mặc định; lỗi xung tạo bằng RMT/timer.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div để thấy 2-5 chu kỳ; hai kênh dùng chung GND khi đo A/B.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Frequency và RPM quy đổi đúng; lỗi Hall xuất hiện đúng dạng; Vpp gần 3,3 V.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 097. Hall bị giữ HIGH

**Mã bài:** `LESSON_097`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Hall bị giữ HIGH**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A Hall logic 0-3,3 V; tần số/RPM theo bài; Duty 50% mặc định; lỗi xung tạo bằng RMT/timer.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div để thấy 2-5 chu kỳ; hai kênh dùng chung GND khi đo A/B.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Frequency và RPM quy đổi đúng; lỗi Hall xuất hiện đúng dạng; Vpp gần 3,3 V.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 098. Hall bị giữ LOW

**Mã bài:** `LESSON_098`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Hall bị giữ LOW**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A Hall logic 0-3,3 V; tần số/RPM theo bài; Duty 50% mặc định; lỗi xung tạo bằng RMT/timer.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div để thấy 2-5 chu kỳ; hai kênh dùng chung GND khi đo A/B.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Frequency và RPM quy đổi đúng; lỗi Hall xuất hiện đúng dạng; Vpp gần 3,3 V.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 099. Tính RPM từ tần số Hall

**Mã bài:** `LESSON_099`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Tính RPM từ tần số Hall**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A Hall logic 0-3,3 V; tần số/RPM theo bài; Duty 50% mặc định; lỗi xung tạo bằng RMT/timer.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div để thấy 2-5 chu kỳ; hai kênh dùng chung GND khi đo A/B.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Frequency và RPM quy đổi đúng; lỗi Hall xuất hiện đúng dạng; Vpp gần 3,3 V.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 100. Tính tần số Hall từ RPM

**Mã bài:** `LESSON_100`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Tính tần số Hall từ RPM**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A Hall logic 0-3,3 V; tần số/RPM theo bài; Duty 50% mặc định; lỗi xung tạo bằng RMT/timer.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div để thấy 2-5 chu kỳ; hai kênh dùng chung GND khi đo A/B.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Frequency và RPM quy đổi đúng; lỗi Hall xuất hiện đúng dạng; Vpp gần 3,3 V.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

# G. Encoder hai pha


## Bài 101. Encoder A/B lệch pha 90 độ

**Mã bài:** `LESSON_101`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Encoder A/B lệch pha 90 độ**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A pha A, OUT-B pha B, 0-3,3 V; lệch pha danh định 90 độ; chiều quay xác định bởi pha dẫn.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div để thấy 2-5 chu kỳ; hai kênh dùng chung GND khi đo A/B.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Pha A/B đúng thứ tự và độ lệch; chiều quay xác định đúng; lỗi pha có thể nhận ra.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 102. Encoder quay thuận

**Mã bài:** `LESSON_102`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Encoder quay thuận**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A pha A, OUT-B pha B, 0-3,3 V; lệch pha danh định 90 độ; chiều quay xác định bởi pha dẫn.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div để thấy 2-5 chu kỳ; hai kênh dùng chung GND khi đo A/B.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Pha A/B đúng thứ tự và độ lệch; chiều quay xác định đúng; lỗi pha có thể nhận ra.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 103. Encoder quay ngược

**Mã bài:** `LESSON_103`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Encoder quay ngược**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A pha A, OUT-B pha B, 0-3,3 V; lệch pha danh định 90 độ; chiều quay xác định bởi pha dẫn.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div để thấy 2-5 chu kỳ; hai kênh dùng chung GND khi đo A/B.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Pha A/B đúng thứ tự và độ lệch; chiều quay xác định đúng; lỗi pha có thể nhận ra.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 104. Xác định chiều bằng pha dẫn trước

**Mã bài:** `LESSON_104`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Xác định chiều bằng pha dẫn trước**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A pha A, OUT-B pha B, 0-3,3 V; lệch pha danh định 90 độ; chiều quay xác định bởi pha dẫn.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div để thấy 2-5 chu kỳ; hai kênh dùng chung GND khi đo A/B.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Pha A/B đúng thứ tự và độ lệch; chiều quay xác định đúng; lỗi pha có thể nhận ra.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 105. Thay đổi tốc độ encoder

**Mã bài:** `LESSON_105`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Thay đổi tốc độ encoder**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A pha A, OUT-B pha B, 0-3,3 V; lệch pha danh định 90 độ; chiều quay xác định bởi pha dẫn.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div để thấy 2-5 chu kỳ; hai kênh dùng chung GND khi đo A/B.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Pha A/B đúng thứ tự và độ lệch; chiều quay xác định đúng; lỗi pha có thể nhận ra.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 106. Encoder tăng tốc

**Mã bài:** `LESSON_106`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Encoder tăng tốc**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A pha A, OUT-B pha B, 0-3,3 V; lệch pha danh định 90 độ; chiều quay xác định bởi pha dẫn.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div để thấy 2-5 chu kỳ; hai kênh dùng chung GND khi đo A/B.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Pha A/B đúng thứ tự và độ lệch; chiều quay xác định đúng; lỗi pha có thể nhận ra.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 107. Mất pha A

**Mã bài:** `LESSON_107`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Mất pha A**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A pha A, OUT-B pha B, 0-3,3 V; lệch pha danh định 90 độ; chiều quay xác định bởi pha dẫn.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div để thấy 2-5 chu kỳ; hai kênh dùng chung GND khi đo A/B.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Pha A/B đúng thứ tự và độ lệch; chiều quay xác định đúng; lỗi pha có thể nhận ra.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 108. Mất pha B

**Mã bài:** `LESSON_108`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Mất pha B**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A pha A, OUT-B pha B, 0-3,3 V; lệch pha danh định 90 độ; chiều quay xác định bởi pha dẫn.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div để thấy 2-5 chu kỳ; hai kênh dùng chung GND khi đo A/B.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Pha A/B đúng thứ tự và độ lệch; chiều quay xác định đúng; lỗi pha có thể nhận ra.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 109. Missing pulse trên pha A

**Mã bài:** `LESSON_109`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Missing pulse trên pha A**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A pha A, OUT-B pha B, 0-3,3 V; lệch pha danh định 90 độ; chiều quay xác định bởi pha dẫn.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div để thấy 2-5 chu kỳ; hai kênh dùng chung GND khi đo A/B.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Pha A/B đúng thứ tự và độ lệch; chiều quay xác định đúng; lỗi pha có thể nhận ra.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 110. Missing pulse trên pha B

**Mã bài:** `LESSON_110`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Missing pulse trên pha B**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A pha A, OUT-B pha B, 0-3,3 V; lệch pha danh định 90 độ; chiều quay xác định bởi pha dẫn.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div để thấy 2-5 chu kỳ; hai kênh dùng chung GND khi đo A/B.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Pha A/B đúng thứ tự và độ lệch; chiều quay xác định đúng; lỗi pha có thể nhận ra.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 111. Encoder có bounce

**Mã bài:** `LESSON_111`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Encoder có bounce**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A pha A, OUT-B pha B, 0-3,3 V; lệch pha danh định 90 độ; chiều quay xác định bởi pha dẫn.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div để thấy 2-5 chu kỳ; hai kênh dùng chung GND khi đo A/B.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Pha A/B đúng thứ tự và độ lệch; chiều quay xác định đúng; lỗi pha có thể nhận ra.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 112. Sai lệch pha

**Mã bài:** `LESSON_112`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Sai lệch pha**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A pha A, OUT-B pha B, 0-3,3 V; lệch pha danh định 90 độ; chiều quay xác định bởi pha dẫn.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div để thấy 2-5 chu kỳ; hai kênh dùng chung GND khi đo A/B.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Pha A/B đúng thứ tự và độ lệch; chiều quay xác định đúng; lỗi pha có thể nhận ra.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 113. So sánh hai kênh CH1/CH2

**Mã bài:** `LESSON_113`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **So sánh hai kênh CH1/CH2**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A pha A, OUT-B pha B, 0-3,3 V; lệch pha danh định 90 độ; chiều quay xác định bởi pha dẫn.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div để thấy 2-5 chu kỳ; hai kênh dùng chung GND khi đo A/B.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Pha A/B đúng thứ tự và độ lệch; chiều quay xác định đúng; lỗi pha có thể nhận ra.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 114. Đo độ lệch thời gian giữa A và B

**Mã bài:** `LESSON_114`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Đo độ lệch thời gian giữa A và B**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A pha A, OUT-B pha B, 0-3,3 V; lệch pha danh định 90 độ; chiều quay xác định bởi pha dẫn.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; Time/div để thấy 2-5 chu kỳ; hai kênh dùng chung GND khi đo A/B.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Pha A/B đúng thứ tự và độ lệch; chiều quay xác định đúng; lỗi pha có thể nhận ra.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

# H. Phối hợp MASTER và LAB


## Bài 115. MASTER phát OUT-A, LAB phát LAB-OUT

**Mã bài:** `LESSON_115`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **MASTER phát OUT-A, LAB phát LAB-OUT**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER và LAB giao tiếp UART; heartbeat 200 ms, timeout 600 ms; SYNC/KILL phần cứng; output mặc định LOW.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

CH1 đo MASTER, CH2 đo LAB; cả hai kẹp mass vào GND chung; Single trigger theo CH1; Time/div điều chỉnh theo độ trễ.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Node discovery/ACK/heartbeat/SYNC/KILL đúng; mọi output tự LOW khi timeout hoặc emergency stop.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 116. Kiểm tra UART giữa hai board

**Mã bài:** `LESSON_116`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Kiểm tra UART giữa hai board**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER và LAB giao tiếp UART; heartbeat 200 ms, timeout 600 ms; SYNC/KILL phần cứng; output mặc định LOW.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

CH1 đo MASTER, CH2 đo LAB; cả hai kẹp mass vào GND chung; Single trigger theo CH1; Time/div điều chỉnh theo độ trễ.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Node discovery/ACK/heartbeat/SYNC/KILL đúng; mọi output tự LOW khi timeout hoặc emergency stop.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 117. Node Discovery

**Mã bài:** `LESSON_117`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Node Discovery**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER và LAB giao tiếp UART; heartbeat 200 ms, timeout 600 ms; SYNC/KILL phần cứng; output mặc định LOW.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

CH1 đo MASTER, CH2 đo LAB; cả hai kẹp mass vào GND chung; Single trigger theo CH1; Time/div điều chỉnh theo độ trễ.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Node discovery/ACK/heartbeat/SYNC/KILL đúng; mọi output tự LOW khi timeout hoặc emergency stop.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 118. Heartbeat MASTER-LAB

**Mã bài:** `LESSON_118`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Heartbeat MASTER-LAB**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER và LAB giao tiếp UART; heartbeat 200 ms, timeout 600 ms; SYNC/KILL phần cứng; output mặc định LOW.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

CH1 đo MASTER, CH2 đo LAB; cả hai kẹp mass vào GND chung; Single trigger theo CH1; Time/div điều chỉnh theo độ trễ.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Node discovery/ACK/heartbeat/SYNC/KILL đúng; mọi output tự LOW khi timeout hoặc emergency stop.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 119. LAB tự tắt khi mất heartbeat

**Mã bài:** `LESSON_119`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **LAB tự tắt khi mất heartbeat**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER và LAB giao tiếp UART; heartbeat 200 ms, timeout 600 ms; SYNC/KILL phần cứng; output mặc định LOW.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

CH1 đo MASTER, CH2 đo LAB; cả hai kẹp mass vào GND chung; Single trigger theo CH1; Time/div điều chỉnh theo độ trễ.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Node discovery/ACK/heartbeat/SYNC/KILL đúng; mọi output tự LOW khi timeout hoặc emergency stop.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 120. Đồng bộ hai board bằng SYNC

**Mã bài:** `LESSON_120`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Đồng bộ hai board bằng SYNC**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER và LAB giao tiếp UART; heartbeat 200 ms, timeout 600 ms; SYNC/KILL phần cứng; output mặc định LOW.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

CH1 đo MASTER, CH2 đo LAB; cả hai kẹp mass vào GND chung; Single trigger theo CH1; Time/div điều chỉnh theo độ trễ.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Node discovery/ACK/heartbeat/SYNC/KILL đúng; mọi output tự LOW khi timeout hoặc emergency stop.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 121. Đo độ trễ MASTER tới LAB

**Mã bài:** `LESSON_121`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Đo độ trễ MASTER tới LAB**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER và LAB giao tiếp UART; heartbeat 200 ms, timeout 600 ms; SYNC/KILL phần cứng; output mặc định LOW.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

CH1 đo MASTER, CH2 đo LAB; cả hai kẹp mass vào GND chung; Single trigger theo CH1; Time/div điều chỉnh theo độ trễ.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Node discovery/ACK/heartbeat/SYNC/KILL đúng; mọi output tự LOW khi timeout hoặc emergency stop.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 122. Kiểm tra KILL

**Mã bài:** `LESSON_122`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Kiểm tra KILL**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER và LAB giao tiếp UART; heartbeat 200 ms, timeout 600 ms; SYNC/KILL phần cứng; output mặc định LOW.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

CH1 đo MASTER, CH2 đo LAB; cả hai kẹp mass vào GND chung; Single trigger theo CH1; Time/div điều chỉnh theo độ trễ.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Node discovery/ACK/heartbeat/SYNC/KILL đúng; mọi output tự LOW khi timeout hoặc emergency stop.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 123. Emergency Stop toàn hệ thống

**Mã bài:** `LESSON_123`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Emergency Stop toàn hệ thống**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER và LAB giao tiếp UART; heartbeat 200 ms, timeout 600 ms; SYNC/KILL phần cứng; output mặc định LOW.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

CH1 đo MASTER, CH2 đo LAB; cả hai kẹp mass vào GND chung; Single trigger theo CH1; Time/div điều chỉnh theo độ trễ.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Node discovery/ACK/heartbeat/SYNC/KILL đúng; mọi output tự LOW khi timeout hoặc emergency stop.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 124. LAB mất kết nối khi đang phát xung

**Mã bài:** `LESSON_124`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **LAB mất kết nối khi đang phát xung**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER và LAB giao tiếp UART; heartbeat 200 ms, timeout 600 ms; SYNC/KILL phần cứng; output mặc định LOW.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

CH1 đo MASTER, CH2 đo LAB; cả hai kẹp mass vào GND chung; Single trigger theo CH1; Time/div điều chỉnh theo độ trễ.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Node discovery/ACK/heartbeat/SYNC/KILL đúng; mọi output tự LOW khi timeout hoặc emergency stop.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 125. MASTER khởi động nhưng LAB vắng mặt

**Mã bài:** `LESSON_125`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **MASTER khởi động nhưng LAB vắng mặt**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER và LAB giao tiếp UART; heartbeat 200 ms, timeout 600 ms; SYNC/KILL phần cứng; output mặc định LOW.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

CH1 đo MASTER, CH2 đo LAB; cả hai kẹp mass vào GND chung; Single trigger theo CH1; Time/div điều chỉnh theo độ trễ.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Node discovery/ACK/heartbeat/SYNC/KILL đúng; mọi output tự LOW khi timeout hoặc emergency stop.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 126. MASTER Standalone

**Mã bài:** `LESSON_126`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **MASTER Standalone**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER và LAB giao tiếp UART; heartbeat 200 ms, timeout 600 ms; SYNC/KILL phần cứng; output mặc định LOW.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

CH1 đo MASTER, CH2 đo LAB; cả hai kẹp mass vào GND chung; Single trigger theo CH1; Time/div điều chỉnh theo độ trễ.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Node discovery/ACK/heartbeat/SYNC/KILL đúng; mọi output tự LOW khi timeout hoặc emergency stop.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 127. Kiểm tra packet sai CRC

**Mã bài:** `LESSON_127`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Kiểm tra packet sai CRC**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER và LAB giao tiếp UART; heartbeat 200 ms, timeout 600 ms; SYNC/KILL phần cứng; output mặc định LOW.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

CH1 đo MASTER, CH2 đo LAB; cả hai kẹp mass vào GND chung; Single trigger theo CH1; Time/div điều chỉnh theo độ trễ.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Node discovery/ACK/heartbeat/SYNC/KILL đúng; mọi output tự LOW khi timeout hoặc emergency stop.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 128. LAB phản hồi ACK/NACK

**Mã bài:** `LESSON_128`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **LAB phản hồi ACK/NACK**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER và LAB giao tiếp UART; heartbeat 200 ms, timeout 600 ms; SYNC/KILL phần cứng; output mặc định LOW.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

CH1 đo MASTER, CH2 đo LAB; cả hai kẹp mass vào GND chung; Single trigger theo CH1; Time/div điều chỉnh theo độ trễ.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Node discovery/ACK/heartbeat/SYNC/KILL đúng; mọi output tự LOW khi timeout hoặc emergency stop.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 129. Hai output bắt đầu cùng một sự kiện

**Mã bài:** `LESSON_129`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Hai output bắt đầu cùng một sự kiện**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER và LAB giao tiếp UART; heartbeat 200 ms, timeout 600 ms; SYNC/KILL phần cứng; output mặc định LOW.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

CH1 đo MASTER, CH2 đo LAB; cả hai kẹp mass vào GND chung; Single trigger theo CH1; Time/div điều chỉnh theo độ trễ.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Node discovery/ACK/heartbeat/SYNC/KILL đúng; mọi output tự LOW khi timeout hoặc emergency stop.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 130. So sánh độ trễ phần mềm với độ trễ phần cứng

**Mã bài:** `LESSON_130`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **So sánh độ trễ phần mềm với độ trễ phần cứng**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER và LAB giao tiếp UART; heartbeat 200 ms, timeout 600 ms; SYNC/KILL phần cứng; output mặc định LOW.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

CH1 đo MASTER, CH2 đo LAB; cả hai kẹp mass vào GND chung; Single trigger theo CH1; Time/div điều chỉnh theo độ trễ.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Node discovery/ACK/heartbeat/SYNC/KILL đúng; mọi output tự LOW khi timeout hoặc emergency stop.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

# I. UART


## Bài 131. UART 1200 baud

**Mã bài:** `LESSON_131`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **UART 1200 baud**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

UART 3,3 V giữa MASTER/LAB; baud/payload theo bài; idle HIGH; gói đơn hoặc tuần hoàn.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; trigger falling/rising tùy idle; Time/div khoảng Tbit/2 đến Tbit/5; Single cho gói đơn.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Tbit xấp xỉ 1/baud; idle/payload/fault đúng cấu hình; gói đơn bắt được bằng Single.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 132. UART 9600 baud

**Mã bài:** `LESSON_132`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **UART 9600 baud**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

UART 3,3 V giữa MASTER/LAB; baud/payload theo bài; idle HIGH; gói đơn hoặc tuần hoàn.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; trigger falling/rising tùy idle; Time/div khoảng Tbit/2 đến Tbit/5; Single cho gói đơn.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Tbit xấp xỉ 1/baud; idle/payload/fault đúng cấu hình; gói đơn bắt được bằng Single.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 133. UART 19200 baud

**Mã bài:** `LESSON_133`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **UART 19200 baud**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

UART 3,3 V giữa MASTER/LAB; baud/payload theo bài; idle HIGH; gói đơn hoặc tuần hoàn.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; trigger falling/rising tùy idle; Time/div khoảng Tbit/2 đến Tbit/5; Single cho gói đơn.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Tbit xấp xỉ 1/baud; idle/payload/fault đúng cấu hình; gói đơn bắt được bằng Single.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 134. UART 115200 baud

**Mã bài:** `LESSON_134`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **UART 115200 baud**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

UART 3,3 V giữa MASTER/LAB; baud/payload theo bài; idle HIGH; gói đơn hoặc tuần hoàn.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; trigger falling/rising tùy idle; Time/div khoảng Tbit/2 đến Tbit/5; Single cho gói đơn.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Tbit xấp xỉ 1/baud; idle/payload/fault đúng cấu hình; gói đơn bắt được bằng Single.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 135. Đo độ rộng một bit

**Mã bài:** `LESSON_135`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Đo độ rộng một bit**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

UART 3,3 V giữa MASTER/LAB; baud/payload theo bài; idle HIGH; gói đơn hoặc tuần hoàn.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; trigger falling/rising tùy idle; Time/div khoảng Tbit/2 đến Tbit/5; Single cho gói đơn.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Tbit xấp xỉ 1/baud; idle/payload/fault đúng cấu hình; gói đơn bắt được bằng Single.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 136. Quan sát Idle HIGH

**Mã bài:** `LESSON_136`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Quan sát Idle HIGH**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

UART 3,3 V giữa MASTER/LAB; baud/payload theo bài; idle HIGH; gói đơn hoặc tuần hoàn.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; trigger falling/rising tùy idle; Time/div khoảng Tbit/2 đến Tbit/5; Single cho gói đơn.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Tbit xấp xỉ 1/baud; idle/payload/fault đúng cấu hình; gói đơn bắt được bằng Single.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 137. Gửi chuỗi HELLO

**Mã bài:** `LESSON_137`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Gửi chuỗi HELLO**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

UART 3,3 V giữa MASTER/LAB; baud/payload theo bài; idle HIGH; gói đơn hoặc tuần hoàn.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; trigger falling/rising tùy idle; Time/div khoảng Tbit/2 đến Tbit/5; Single cho gói đơn.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Tbit xấp xỉ 1/baud; idle/payload/fault đúng cấu hình; gói đơn bắt được bằng Single.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 138. Gửi chuỗi 55 AA 00 FF

**Mã bài:** `LESSON_138`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Gửi chuỗi 55 AA 00 FF**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

UART 3,3 V giữa MASTER/LAB; baud/payload theo bài; idle HIGH; gói đơn hoặc tuần hoàn.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; trigger falling/rising tùy idle; Time/div khoảng Tbit/2 đến Tbit/5; Single cho gói đơn.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Tbit xấp xỉ 1/baud; idle/payload/fault đúng cấu hình; gói đơn bắt được bằng Single.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 139. Gửi bộ đếm tăng dần

**Mã bài:** `LESSON_139`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Gửi bộ đếm tăng dần**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

UART 3,3 V giữa MASTER/LAB; baud/payload theo bài; idle HIGH; gói đơn hoặc tuần hoàn.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; trigger falling/rising tùy idle; Time/div khoảng Tbit/2 đến Tbit/5; Single cho gói đơn.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Tbit xấp xỉ 1/baud; idle/payload/fault đúng cấu hình; gói đơn bắt được bằng Single.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 140. Gửi gói định kỳ

**Mã bài:** `LESSON_140`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Gửi gói định kỳ**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

UART 3,3 V giữa MASTER/LAB; baud/payload theo bài; idle HIGH; gói đơn hoặc tuần hoàn.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; trigger falling/rising tùy idle; Time/div khoảng Tbit/2 đến Tbit/5; Single cho gói đơn.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Tbit xấp xỉ 1/baud; idle/payload/fault đúng cấu hình; gói đơn bắt được bằng Single.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 141. Gửi một gói bằng nút SINGLE

**Mã bài:** `LESSON_141`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Gửi một gói bằng nút SINGLE**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

UART 3,3 V giữa MASTER/LAB; baud/payload theo bài; idle HIGH; gói đơn hoặc tuần hoàn.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; trigger falling/rising tùy idle; Time/div khoảng Tbit/2 đến Tbit/5; Single cho gói đơn.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Tbit xấp xỉ 1/baud; idle/payload/fault đúng cấu hình; gói đơn bắt được bằng Single.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 142. Dùng Single Trigger bắt một gói UART

**Mã bài:** `LESSON_142`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Dùng Single Trigger bắt một gói UART**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

UART 3,3 V giữa MASTER/LAB; baud/payload theo bài; idle HIGH; gói đơn hoặc tuần hoàn.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; trigger falling/rising tùy idle; Time/div khoảng Tbit/2 đến Tbit/5; Single cho gói đơn.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Tbit xấp xỉ 1/baud; idle/payload/fault đúng cấu hình; gói đơn bắt được bằng Single.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 143. Đổi baud giữa chừng

**Mã bài:** `LESSON_143`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Đổi baud giữa chừng**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

UART 3,3 V giữa MASTER/LAB; baud/payload theo bài; idle HIGH; gói đơn hoặc tuần hoàn.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; trigger falling/rising tùy idle; Time/div khoảng Tbit/2 đến Tbit/5; Single cho gói đơn.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Tbit xấp xỉ 1/baud; idle/payload/fault đúng cấu hình; gói đơn bắt được bằng Single.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 144. Gói UART bị cắt

**Mã bài:** `LESSON_144`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Gói UART bị cắt**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

UART 3,3 V giữa MASTER/LAB; baud/payload theo bài; idle HIGH; gói đơn hoặc tuần hoàn.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; trigger falling/rising tùy idle; Time/div khoảng Tbit/2 đến Tbit/5; Single cho gói đơn.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Tbit xấp xỉ 1/baud; idle/payload/fault đúng cấu hình; gói đơn bắt được bằng Single.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 145. Byte lỗi giả lập

**Mã bài:** `LESSON_145`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Byte lỗi giả lập**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

UART 3,3 V giữa MASTER/LAB; baud/payload theo bài; idle HIGH; gói đơn hoặc tuần hoàn.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; trigger falling/rising tùy idle; Time/div khoảng Tbit/2 đến Tbit/5; Single cho gói đơn.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Tbit xấp xỉ 1/baud; idle/payload/fault đúng cấu hình; gói đơn bắt được bằng Single.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 146. Idle bị giữ LOW

**Mã bài:** `LESSON_146`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Idle bị giữ LOW**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

UART 3,3 V giữa MASTER/LAB; baud/payload theo bài; idle HIGH; gói đơn hoặc tuần hoàn.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

DC coupling; V/div 1 V; trigger falling/rising tùy idle; Time/div khoảng Tbit/2 đến Tbit/5; Single cho gói đơn.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Tbit xấp xỉ 1/baud; idle/payload/fault đúng cấu hình; gói đơn bắt được bằng Single.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

# J. I2C


## Bài 147. MASTER I2C master, LAB slave

**Mã bài:** `LESSON_147`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **MASTER I2C master, LAB slave**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER I2C master, LAB slave; 100/400 kHz; open-drain với pull-up phù hợp; level shifter khi đo 5 V.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

CH1=SCL, CH2=SDA hoặc hai phía level shifter; DC coupling; 1-2 V/div; Time/div 2-5 us ở 100 kHz, nhỏ hơn ở 400 kHz.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Nhận ra Start/Stop/ACK; mức và rise time phù hợp pull-up; lỗi stuck/NAK rõ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 148. I2C 100 kHz

**Mã bài:** `LESSON_148`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **I2C 100 kHz**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER I2C master, LAB slave; 100/400 kHz; open-drain với pull-up phù hợp; level shifter khi đo 5 V.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

CH1=SCL, CH2=SDA hoặc hai phía level shifter; DC coupling; 1-2 V/div; Time/div 2-5 us ở 100 kHz, nhỏ hơn ở 400 kHz.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Nhận ra Start/Stop/ACK; mức và rise time phù hợp pull-up; lỗi stuck/NAK rõ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 149. I2C 400 kHz

**Mã bài:** `LESSON_149`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **I2C 400 kHz**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER I2C master, LAB slave; 100/400 kHz; open-drain với pull-up phù hợp; level shifter khi đo 5 V.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

CH1=SCL, CH2=SDA hoặc hai phía level shifter; DC coupling; 1-2 V/div; Time/div 2-5 us ở 100 kHz, nhỏ hơn ở 400 kHz.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Nhận ra Start/Stop/ACK; mức và rise time phù hợp pull-up; lỗi stuck/NAK rõ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 150. Đo SCL

**Mã bài:** `LESSON_150`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Đo SCL**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER I2C master, LAB slave; 100/400 kHz; open-drain với pull-up phù hợp; level shifter khi đo 5 V.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

CH1=SCL, CH2=SDA hoặc hai phía level shifter; DC coupling; 1-2 V/div; Time/div 2-5 us ở 100 kHz, nhỏ hơn ở 400 kHz.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Nhận ra Start/Stop/ACK; mức và rise time phù hợp pull-up; lỗi stuck/NAK rõ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 151. Đo SDA

**Mã bài:** `LESSON_151`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Đo SDA**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER I2C master, LAB slave; 100/400 kHz; open-drain với pull-up phù hợp; level shifter khi đo 5 V.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

CH1=SCL, CH2=SDA hoặc hai phía level shifter; DC coupling; 1-2 V/div; Time/div 2-5 us ở 100 kHz, nhỏ hơn ở 400 kHz.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Nhận ra Start/Stop/ACK; mức và rise time phù hợp pull-up; lỗi stuck/NAK rõ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 152. So sánh SDA và SCL bằng hai kênh

**Mã bài:** `LESSON_152`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **So sánh SDA và SCL bằng hai kênh**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER I2C master, LAB slave; 100/400 kHz; open-drain với pull-up phù hợp; level shifter khi đo 5 V.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

CH1=SCL, CH2=SDA hoặc hai phía level shifter; DC coupling; 1-2 V/div; Time/div 2-5 us ở 100 kHz, nhỏ hơn ở 400 kHz.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Nhận ra Start/Stop/ACK; mức và rise time phù hợp pull-up; lỗi stuck/NAK rõ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 153. Quan sát Start Condition

**Mã bài:** `LESSON_153`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Quan sát Start Condition**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER I2C master, LAB slave; 100/400 kHz; open-drain với pull-up phù hợp; level shifter khi đo 5 V.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

CH1=SCL, CH2=SDA hoặc hai phía level shifter; DC coupling; 1-2 V/div; Time/div 2-5 us ở 100 kHz, nhỏ hơn ở 400 kHz.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Nhận ra Start/Stop/ACK; mức và rise time phù hợp pull-up; lỗi stuck/NAK rõ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 154. Quan sát Stop Condition

**Mã bài:** `LESSON_154`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Quan sát Stop Condition**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER I2C master, LAB slave; 100/400 kHz; open-drain với pull-up phù hợp; level shifter khi đo 5 V.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

CH1=SCL, CH2=SDA hoặc hai phía level shifter; DC coupling; 1-2 V/div; Time/div 2-5 us ở 100 kHz, nhỏ hơn ở 400 kHz.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Nhận ra Start/Stop/ACK; mức và rise time phù hợp pull-up; lỗi stuck/NAK rõ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 155. Slave ACK

**Mã bài:** `LESSON_155`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Slave ACK**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER I2C master, LAB slave; 100/400 kHz; open-drain với pull-up phù hợp; level shifter khi đo 5 V.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

CH1=SCL, CH2=SDA hoặc hai phía level shifter; DC coupling; 1-2 V/div; Time/div 2-5 us ở 100 kHz, nhỏ hơn ở 400 kHz.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Nhận ra Start/Stop/ACK; mức và rise time phù hợp pull-up; lỗi stuck/NAK rõ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 156. Slave không ACK

**Mã bài:** `LESSON_156`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Slave không ACK**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER I2C master, LAB slave; 100/400 kHz; open-drain với pull-up phù hợp; level shifter khi đo 5 V.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

CH1=SCL, CH2=SDA hoặc hai phía level shifter; DC coupling; 1-2 V/div; Time/div 2-5 us ở 100 kHz, nhỏ hơn ở 400 kHz.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Nhận ra Start/Stop/ACK; mức và rise time phù hợp pull-up; lỗi stuck/NAK rõ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 157. SDA bị giữ LOW

**Mã bài:** `LESSON_157`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **SDA bị giữ LOW**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER I2C master, LAB slave; 100/400 kHz; open-drain với pull-up phù hợp; level shifter khi đo 5 V.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

CH1=SCL, CH2=SDA hoặc hai phía level shifter; DC coupling; 1-2 V/div; Time/div 2-5 us ở 100 kHz, nhỏ hơn ở 400 kHz.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Nhận ra Start/Stop/ACK; mức và rise time phù hợp pull-up; lỗi stuck/NAK rõ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 158. SCL bị giữ LOW

**Mã bài:** `LESSON_158`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **SCL bị giữ LOW**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER I2C master, LAB slave; 100/400 kHz; open-drain với pull-up phù hợp; level shifter khi đo 5 V.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

CH1=SCL, CH2=SDA hoặc hai phía level shifter; DC coupling; 1-2 V/div; Time/div 2-5 us ở 100 kHz, nhỏ hơn ở 400 kHz.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Nhận ra Start/Stop/ACK; mức và rise time phù hợp pull-up; lỗi stuck/NAK rõ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 159. Slave phản hồi chậm

**Mã bài:** `LESSON_159`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Slave phản hồi chậm**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER I2C master, LAB slave; 100/400 kHz; open-drain với pull-up phù hợp; level shifter khi đo 5 V.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

CH1=SCL, CH2=SDA hoặc hai phía level shifter; DC coupling; 1-2 V/div; Time/div 2-5 us ở 100 kHz, nhỏ hơn ở 400 kHz.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Nhận ra Start/Stop/ACK; mức và rise time phù hợp pull-up; lỗi stuck/NAK rõ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 160. Đo trước và sau I2C level shifter

**Mã bài:** `LESSON_160`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Đo trước và sau I2C level shifter**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER I2C master, LAB slave; 100/400 kHz; open-drain với pull-up phù hợp; level shifter khi đo 5 V.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

CH1=SCL, CH2=SDA hoặc hai phía level shifter; DC coupling; 1-2 V/div; Time/div 2-5 us ở 100 kHz, nhỏ hơn ở 400 kHz.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Nhận ra Start/Stop/ACK; mức và rise time phù hợp pull-up; lỗi stuck/NAK rõ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 161. So sánh mức 3,3 V và 5 V

**Mã bài:** `LESSON_161`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **So sánh mức 3,3 V và 5 V**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER I2C master, LAB slave; 100/400 kHz; open-drain với pull-up phù hợp; level shifter khi đo 5 V.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

CH1=SCL, CH2=SDA hoặc hai phía level shifter; DC coupling; 1-2 V/div; Time/div 2-5 us ở 100 kHz, nhỏ hơn ở 400 kHz.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Nhận ra Start/Stop/ACK; mức và rise time phù hợp pull-up; lỗi stuck/NAK rõ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 162. Quan sát sườn lên do pull-up

**Mã bài:** `LESSON_162`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Quan sát sườn lên do pull-up**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER I2C master, LAB slave; 100/400 kHz; open-drain với pull-up phù hợp; level shifter khi đo 5 V.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

CH1=SCL, CH2=SDA hoặc hai phía level shifter; DC coupling; 1-2 V/div; Time/div 2-5 us ở 100 kHz, nhỏ hơn ở 400 kHz.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Nhận ra Start/Stop/ACK; mức và rise time phù hợp pull-up; lỗi stuck/NAK rõ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 163. Thử pull-up khác nhau an toàn

**Mã bài:** `LESSON_163`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Thử pull-up khác nhau an toàn**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER I2C master, LAB slave; 100/400 kHz; open-drain với pull-up phù hợp; level shifter khi đo 5 V.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

CH1=SCL, CH2=SDA hoặc hai phía level shifter; DC coupling; 1-2 V/div; Time/div 2-5 us ở 100 kHz, nhỏ hơn ở 400 kHz.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Nhận ra Start/Stop/ACK; mức và rise time phù hợp pull-up; lỗi stuck/NAK rõ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

# K. SPI


## Bài 164. MASTER SPI master, LAB slave

**Mã bài:** `LESSON_164`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **MASTER SPI master, LAB slave**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER SPI master, LAB slave; Mode/clock/payload theo bài; xuất test point SCK/MOSI/MISO/CS.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

Hai kênh chọn CS/SCK hoặc SCK/MOSI; DC coupling; 1 V/div; Time/div theo clock; trigger theo CS hoặc SCK.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

SCK/MOSI/MISO/CS đúng mode và payload; lỗi clock/CS/payload thấy rõ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 165. Đo SCK

**Mã bài:** `LESSON_165`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Đo SCK**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER SPI master, LAB slave; Mode/clock/payload theo bài; xuất test point SCK/MOSI/MISO/CS.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

Hai kênh chọn CS/SCK hoặc SCK/MOSI; DC coupling; 1 V/div; Time/div theo clock; trigger theo CS hoặc SCK.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

SCK/MOSI/MISO/CS đúng mode và payload; lỗi clock/CS/payload thấy rõ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 166. Đo MOSI

**Mã bài:** `LESSON_166`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Đo MOSI**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER SPI master, LAB slave; Mode/clock/payload theo bài; xuất test point SCK/MOSI/MISO/CS.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

Hai kênh chọn CS/SCK hoặc SCK/MOSI; DC coupling; 1 V/div; Time/div theo clock; trigger theo CS hoặc SCK.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

SCK/MOSI/MISO/CS đúng mode và payload; lỗi clock/CS/payload thấy rõ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 167. Đo MISO

**Mã bài:** `LESSON_167`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Đo MISO**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER SPI master, LAB slave; Mode/clock/payload theo bài; xuất test point SCK/MOSI/MISO/CS.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

Hai kênh chọn CS/SCK hoặc SCK/MOSI; DC coupling; 1 V/div; Time/div theo clock; trigger theo CS hoặc SCK.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

SCK/MOSI/MISO/CS đúng mode và payload; lỗi clock/CS/payload thấy rõ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 168. Đo CS

**Mã bài:** `LESSON_168`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Đo CS**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER SPI master, LAB slave; Mode/clock/payload theo bài; xuất test point SCK/MOSI/MISO/CS.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

Hai kênh chọn CS/SCK hoặc SCK/MOSI; DC coupling; 1 V/div; Time/div theo clock; trigger theo CS hoặc SCK.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

SCK/MOSI/MISO/CS đúng mode và payload; lỗi clock/CS/payload thấy rõ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 169. So sánh CS và SCK

**Mã bài:** `LESSON_169`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **So sánh CS và SCK**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER SPI master, LAB slave; Mode/clock/payload theo bài; xuất test point SCK/MOSI/MISO/CS.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

Hai kênh chọn CS/SCK hoặc SCK/MOSI; DC coupling; 1 V/div; Time/div theo clock; trigger theo CS hoặc SCK.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

SCK/MOSI/MISO/CS đúng mode và payload; lỗi clock/CS/payload thấy rõ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 170. So sánh SCK và MOSI

**Mã bài:** `LESSON_170`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **So sánh SCK và MOSI**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER SPI master, LAB slave; Mode/clock/payload theo bài; xuất test point SCK/MOSI/MISO/CS.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

Hai kênh chọn CS/SCK hoặc SCK/MOSI; DC coupling; 1 V/div; Time/div theo clock; trigger theo CS hoặc SCK.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

SCK/MOSI/MISO/CS đúng mode và payload; lỗi clock/CS/payload thấy rõ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 171. SPI 100 kHz

**Mã bài:** `LESSON_171`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **SPI 100 kHz**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER SPI master, LAB slave; Mode/clock/payload theo bài; xuất test point SCK/MOSI/MISO/CS.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

Hai kênh chọn CS/SCK hoặc SCK/MOSI; DC coupling; 1 V/div; Time/div theo clock; trigger theo CS hoặc SCK.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

SCK/MOSI/MISO/CS đúng mode và payload; lỗi clock/CS/payload thấy rõ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 172. SPI 500 kHz

**Mã bài:** `LESSON_172`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **SPI 500 kHz**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER SPI master, LAB slave; Mode/clock/payload theo bài; xuất test point SCK/MOSI/MISO/CS.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

Hai kênh chọn CS/SCK hoặc SCK/MOSI; DC coupling; 1 V/div; Time/div theo clock; trigger theo CS hoặc SCK.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

SCK/MOSI/MISO/CS đúng mode và payload; lỗi clock/CS/payload thấy rõ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 173. SPI 1 MHz

**Mã bài:** `LESSON_173`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **SPI 1 MHz**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER SPI master, LAB slave; Mode/clock/payload theo bài; xuất test point SCK/MOSI/MISO/CS.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

Hai kênh chọn CS/SCK hoặc SCK/MOSI; DC coupling; 1 V/div; Time/div theo clock; trigger theo CS hoặc SCK.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

SCK/MOSI/MISO/CS đúng mode và payload; lỗi clock/CS/payload thấy rõ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 174. SPI Mode 0

**Mã bài:** `LESSON_174`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **SPI Mode 0**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER SPI master, LAB slave; Mode/clock/payload theo bài; xuất test point SCK/MOSI/MISO/CS.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

Hai kênh chọn CS/SCK hoặc SCK/MOSI; DC coupling; 1 V/div; Time/div theo clock; trigger theo CS hoặc SCK.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

SCK/MOSI/MISO/CS đúng mode và payload; lỗi clock/CS/payload thấy rõ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 175. SPI Mode 1

**Mã bài:** `LESSON_175`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **SPI Mode 1**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER SPI master, LAB slave; Mode/clock/payload theo bài; xuất test point SCK/MOSI/MISO/CS.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

Hai kênh chọn CS/SCK hoặc SCK/MOSI; DC coupling; 1 V/div; Time/div theo clock; trigger theo CS hoặc SCK.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

SCK/MOSI/MISO/CS đúng mode và payload; lỗi clock/CS/payload thấy rõ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 176. SPI Mode 2

**Mã bài:** `LESSON_176`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **SPI Mode 2**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER SPI master, LAB slave; Mode/clock/payload theo bài; xuất test point SCK/MOSI/MISO/CS.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

Hai kênh chọn CS/SCK hoặc SCK/MOSI; DC coupling; 1 V/div; Time/div theo clock; trigger theo CS hoặc SCK.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

SCK/MOSI/MISO/CS đúng mode và payload; lỗi clock/CS/payload thấy rõ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 177. SPI Mode 3

**Mã bài:** `LESSON_177`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **SPI Mode 3**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER SPI master, LAB slave; Mode/clock/payload theo bài; xuất test point SCK/MOSI/MISO/CS.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

Hai kênh chọn CS/SCK hoặc SCK/MOSI; DC coupling; 1 V/div; Time/div theo clock; trigger theo CS hoặc SCK.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

SCK/MOSI/MISO/CS đúng mode và payload; lỗi clock/CS/payload thấy rõ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 178. SPI Burst

**Mã bài:** `LESSON_178`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **SPI Burst**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER SPI master, LAB slave; Mode/clock/payload theo bài; xuất test point SCK/MOSI/MISO/CS.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

Hai kênh chọn CS/SCK hoặc SCK/MOSI; DC coupling; 1 V/div; Time/div theo clock; trigger theo CS hoặc SCK.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

SCK/MOSI/MISO/CS đúng mode và payload; lỗi clock/CS/payload thấy rõ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 179. CS sai thời điểm

**Mã bài:** `LESSON_179`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **CS sai thời điểm**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER SPI master, LAB slave; Mode/clock/payload theo bài; xuất test point SCK/MOSI/MISO/CS.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

Hai kênh chọn CS/SCK hoặc SCK/MOSI; DC coupling; 1 V/div; Time/div theo clock; trigger theo CS hoặc SCK.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

SCK/MOSI/MISO/CS đúng mode và payload; lỗi clock/CS/payload thấy rõ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 180. Thiếu Clock

**Mã bài:** `LESSON_180`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Thiếu Clock**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER SPI master, LAB slave; Mode/clock/payload theo bài; xuất test point SCK/MOSI/MISO/CS.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

Hai kênh chọn CS/SCK hoặc SCK/MOSI; DC coupling; 1 V/div; Time/div theo clock; trigger theo CS hoặc SCK.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

SCK/MOSI/MISO/CS đúng mode và payload; lỗi clock/CS/payload thấy rõ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 181. Thừa Clock

**Mã bài:** `LESSON_181`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Thừa Clock**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER SPI master, LAB slave; Mode/clock/payload theo bài; xuất test point SCK/MOSI/MISO/CS.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

Hai kênh chọn CS/SCK hoặc SCK/MOSI; DC coupling; 1 V/div; Time/div theo clock; trigger theo CS hoặc SCK.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

SCK/MOSI/MISO/CS đúng mode và payload; lỗi clock/CS/payload thấy rõ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 182. Payload bị cắt

**Mã bài:** `LESSON_182`  
**Khối thực thi:** MASTER + LAB  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Payload bị cắt**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

MASTER SPI master, LAB slave; Mode/clock/payload theo bài; xuất test point SCK/MOSI/MISO/CS.

### Kết nối và điểm đo

- MASTER và LAB chung GND.
- CH1/CH2 nối vào các test point được nêu trong bài.
- UART/SYNC/KILL chỉ đấu khi output OFF.

### Thiết lập DPOX180H

Hai kênh chọn CS/SCK hoặc SCK/MOSI; DC coupling; 1 V/div; Time/div theo clock; trigger theo CS hoặc SCK.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

SCK/MOSI/MISO/CS đúng mode và payload; lỗi clock/CS/payload thấy rõ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

# L. Hai kênh và pha


## Bài 183. Hai xung cùng pha

**Mã bài:** `LESSON_183`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Hai xung cùng pha**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A/OUT-B từ cùng MASTER để giảm jitter; phase/dead-time/delay theo bài; logic 0-3,3 V.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Hai kênh cùng GND; DC coupling; cùng V/div; trigger CH1; dùng cursor đo delta-t, quy đổi pha = delta-t/Period x 360 độ.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Delta-t và phase/dead-time/delay đo được, khớp cấu hình trong sai số phần cứng.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 184. Hai xung lệch 45 độ

**Mã bài:** `LESSON_184`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Hai xung lệch 45 độ**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A/OUT-B từ cùng MASTER để giảm jitter; phase/dead-time/delay theo bài; logic 0-3,3 V.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Hai kênh cùng GND; DC coupling; cùng V/div; trigger CH1; dùng cursor đo delta-t, quy đổi pha = delta-t/Period x 360 độ.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Delta-t và phase/dead-time/delay đo được, khớp cấu hình trong sai số phần cứng.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 185. Hai xung lệch 90 độ

**Mã bài:** `LESSON_185`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Hai xung lệch 90 độ**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A/OUT-B từ cùng MASTER để giảm jitter; phase/dead-time/delay theo bài; logic 0-3,3 V.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Hai kênh cùng GND; DC coupling; cùng V/div; trigger CH1; dùng cursor đo delta-t, quy đổi pha = delta-t/Period x 360 độ.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Delta-t và phase/dead-time/delay đo được, khớp cấu hình trong sai số phần cứng.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 186. Hai xung lệch 180 độ

**Mã bài:** `LESSON_186`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Hai xung lệch 180 độ**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A/OUT-B từ cùng MASTER để giảm jitter; phase/dead-time/delay theo bài; logic 0-3,3 V.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Hai kênh cùng GND; DC coupling; cùng V/div; trigger CH1; dùng cursor đo delta-t, quy đổi pha = delta-t/Period x 360 độ.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Delta-t và phase/dead-time/delay đo được, khớp cấu hình trong sai số phần cứng.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 187. Đo phase shift bằng thời gian

**Mã bài:** `LESSON_187`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Đo phase shift bằng thời gian**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A/OUT-B từ cùng MASTER để giảm jitter; phase/dead-time/delay theo bài; logic 0-3,3 V.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Hai kênh cùng GND; DC coupling; cùng V/div; trigger CH1; dùng cursor đo delta-t, quy đổi pha = delta-t/Period x 360 độ.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Delta-t và phase/dead-time/delay đo được, khớp cấu hình trong sai số phần cứng.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 188. Complementary PWM

**Mã bài:** `LESSON_188`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Complementary PWM**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A/OUT-B từ cùng MASTER để giảm jitter; phase/dead-time/delay theo bài; logic 0-3,3 V.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Hai kênh cùng GND; DC coupling; cùng V/div; trigger CH1; dùng cursor đo delta-t, quy đổi pha = delta-t/Period x 360 độ.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Delta-t và phase/dead-time/delay đo được, khớp cấu hình trong sai số phần cứng.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 189. Complementary PWM có dead-time

**Mã bài:** `LESSON_189`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Complementary PWM có dead-time**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A/OUT-B từ cùng MASTER để giảm jitter; phase/dead-time/delay theo bài; logic 0-3,3 V.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Hai kênh cùng GND; DC coupling; cùng V/div; trigger CH1; dùng cursor đo delta-t, quy đổi pha = delta-t/Period x 360 độ.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Delta-t và phase/dead-time/delay đo được, khớp cấu hình trong sai số phần cứng.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 190. Thay đổi dead-time

**Mã bài:** `LESSON_190`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Thay đổi dead-time**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A/OUT-B từ cùng MASTER để giảm jitter; phase/dead-time/delay theo bài; logic 0-3,3 V.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Hai kênh cùng GND; DC coupling; cùng V/div; trigger CH1; dùng cursor đo delta-t, quy đổi pha = delta-t/Period x 360 độ.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Delta-t và phase/dead-time/delay đo được, khớp cấu hình trong sai số phần cứng.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 191. Đo dead-time bằng cursor

**Mã bài:** `LESSON_191`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Đo dead-time bằng cursor**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A/OUT-B từ cùng MASTER để giảm jitter; phase/dead-time/delay theo bài; logic 0-3,3 V.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Hai kênh cùng GND; DC coupling; cùng V/div; trigger CH1; dùng cursor đo delta-t, quy đổi pha = delta-t/Period x 360 độ.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Delta-t và phase/dead-time/delay đo được, khớp cấu hình trong sai số phần cứng.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 192. OUT-B trễ sau OUT-A

**Mã bài:** `LESSON_192`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **OUT-B trễ sau OUT-A**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A/OUT-B từ cùng MASTER để giảm jitter; phase/dead-time/delay theo bài; logic 0-3,3 V.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Hai kênh cùng GND; DC coupling; cùng V/div; trigger CH1; dùng cursor đo delta-t, quy đổi pha = delta-t/Period x 360 độ.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Delta-t và phase/dead-time/delay đo được, khớp cấu hình trong sai số phần cứng.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 193. Đo propagation delay

**Mã bài:** `LESSON_193`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Đo propagation delay**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A/OUT-B từ cùng MASTER để giảm jitter; phase/dead-time/delay theo bài; logic 0-3,3 V.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Hai kênh cùng GND; DC coupling; cùng V/div; trigger CH1; dùng cursor đo delta-t, quy đổi pha = delta-t/Period x 360 độ.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Delta-t và phase/dead-time/delay đo được, khớp cấu hình trong sai số phần cứng.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 194. Hai kênh cùng tần số khác Duty

**Mã bài:** `LESSON_194`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Hai kênh cùng tần số khác Duty**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A/OUT-B từ cùng MASTER để giảm jitter; phase/dead-time/delay theo bài; logic 0-3,3 V.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Hai kênh cùng GND; DC coupling; cùng V/div; trigger CH1; dùng cursor đo delta-t, quy đổi pha = delta-t/Period x 360 độ.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Delta-t và phase/dead-time/delay đo được, khớp cấu hình trong sai số phần cứng.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 195. Hai kênh khác tần số

**Mã bài:** `LESSON_195`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **Hai kênh khác tần số**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A/OUT-B từ cùng MASTER để giảm jitter; phase/dead-time/delay theo bài; logic 0-3,3 V.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Hai kênh cùng GND; DC coupling; cùng V/div; trigger CH1; dùng cursor đo delta-t, quy đổi pha = delta-t/Period x 360 độ.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Delta-t và phase/dead-time/delay đo được, khớp cấu hình trong sai số phần cứng.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 196. So sánh Trigger source CH1 và CH2

**Mã bài:** `LESSON_196`  
**Khối thực thi:** MASTER  
**Mức độ:** Trung bình

### Mục tiêu

Quan sát và định lượng **So sánh Trigger source CH1 và CH2**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A/OUT-B từ cùng MASTER để giảm jitter; phase/dead-time/delay theo bài; logic 0-3,3 V.

### Kết nối và điểm đo

- Mũi probe CH1 vào OUT-A hoặc test point được chỉ định.
- Kẹp mass CH1 vào GND MASTER.
- Nếu dùng CH2, cả hai kẹp mass cùng GND MASTER.

### Thiết lập DPOX180H

Hai kênh cùng GND; DC coupling; cùng V/div; trigger CH1; dùng cursor đo delta-t, quy đổi pha = delta-t/Period x 360 độ.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Delta-t và phase/dead-time/delay đo được, khớp cấu hình trong sai số phần cứng.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

# M. DAC và tín hiệu analog


## Bài 197. Tạo DC 0,5 V

**Mã bài:** `LESSON_197`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Tạo DC 0,5 V**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

DAC rời tạo DC/waveform; amplitude/offset/frequency trong giới hạn module; cần calibration gain/offset.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

DC coupling để xem mức/offset; AC coupling khi chỉ xem thành phần AC; chọn V/div theo biên độ DAC; trigger cạnh hoặc level giữa sóng.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Vavg/Vpp/Frequency/offset khớp DMM và cấu hình DAC; nhận biết clipping, hum, ripple và nhiễu.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 198. Tạo DC 1 V

**Mã bài:** `LESSON_198`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Tạo DC 1 V**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

DAC rời tạo DC/waveform; amplitude/offset/frequency trong giới hạn module; cần calibration gain/offset.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

DC coupling để xem mức/offset; AC coupling khi chỉ xem thành phần AC; chọn V/div theo biên độ DAC; trigger cạnh hoặc level giữa sóng.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Vavg/Vpp/Frequency/offset khớp DMM và cấu hình DAC; nhận biết clipping, hum, ripple và nhiễu.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 199. Tạo DC 1,65 V

**Mã bài:** `LESSON_199`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Tạo DC 1,65 V**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

DAC rời tạo DC/waveform; amplitude/offset/frequency trong giới hạn module; cần calibration gain/offset.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

DC coupling để xem mức/offset; AC coupling khi chỉ xem thành phần AC; chọn V/div theo biên độ DAC; trigger cạnh hoặc level giữa sóng.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Vavg/Vpp/Frequency/offset khớp DMM và cấu hình DAC; nhận biết clipping, hum, ripple và nhiễu.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 200. Tạo DC 2,5 V

**Mã bài:** `LESSON_200`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Tạo DC 2,5 V**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

DAC rời tạo DC/waveform; amplitude/offset/frequency trong giới hạn module; cần calibration gain/offset.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

DC coupling để xem mức/offset; AC coupling khi chỉ xem thành phần AC; chọn V/div theo biên độ DAC; trigger cạnh hoặc level giữa sóng.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Vavg/Vpp/Frequency/offset khớp DMM và cấu hình DAC; nhận biết clipping, hum, ripple và nhiễu.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 201. Đối chiếu Vavg với DMM

**Mã bài:** `LESSON_201`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Đối chiếu Vavg với DMM**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

DAC rời tạo DC/waveform; amplitude/offset/frequency trong giới hạn module; cần calibration gain/offset.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

DC coupling để xem mức/offset; AC coupling khi chỉ xem thành phần AC; chọn V/div theo biên độ DAC; trigger cạnh hoặc level giữa sóng.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Vavg/Vpp/Frequency/offset khớp DMM và cấu hình DAC; nhận biết clipping, hum, ripple và nhiễu.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 202. Sóng sin 100 Hz

**Mã bài:** `LESSON_202`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Sóng sin 100 Hz**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

DAC rời tạo DC/waveform; amplitude/offset/frequency trong giới hạn module; cần calibration gain/offset.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

DC coupling để xem mức/offset; AC coupling khi chỉ xem thành phần AC; chọn V/div theo biên độ DAC; trigger cạnh hoặc level giữa sóng.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Vavg/Vpp/Frequency/offset khớp DMM và cấu hình DAC; nhận biết clipping, hum, ripple và nhiễu.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 203. Sóng sin 1 kHz

**Mã bài:** `LESSON_203`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Sóng sin 1 kHz**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

DAC rời tạo DC/waveform; amplitude/offset/frequency trong giới hạn module; cần calibration gain/offset.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

DC coupling để xem mức/offset; AC coupling khi chỉ xem thành phần AC; chọn V/div theo biên độ DAC; trigger cạnh hoặc level giữa sóng.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Vavg/Vpp/Frequency/offset khớp DMM và cấu hình DAC; nhận biết clipping, hum, ripple và nhiễu.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 204. Sóng tam giác

**Mã bài:** `LESSON_204`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Sóng tam giác**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

DAC rời tạo DC/waveform; amplitude/offset/frequency trong giới hạn module; cần calibration gain/offset.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

DC coupling để xem mức/offset; AC coupling khi chỉ xem thành phần AC; chọn V/div theo biên độ DAC; trigger cạnh hoặc level giữa sóng.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Vavg/Vpp/Frequency/offset khớp DMM và cấu hình DAC; nhận biết clipping, hum, ripple và nhiễu.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 205. Sóng răng cưa

**Mã bài:** `LESSON_205`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Sóng răng cưa**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

DAC rời tạo DC/waveform; amplitude/offset/frequency trong giới hạn module; cần calibration gain/offset.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

DC coupling để xem mức/offset; AC coupling khi chỉ xem thành phần AC; chọn V/div theo biên độ DAC; trigger cạnh hoặc level giữa sóng.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Vavg/Vpp/Frequency/offset khớp DMM và cấu hình DAC; nhận biết clipping, hum, ripple và nhiễu.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 206. Sóng bậc thang

**Mã bài:** `LESSON_206`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Sóng bậc thang**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

DAC rời tạo DC/waveform; amplitude/offset/frequency trong giới hạn module; cần calibration gain/offset.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

DC coupling để xem mức/offset; AC coupling khi chỉ xem thành phần AC; chọn V/div theo biên độ DAC; trigger cạnh hoặc level giữa sóng.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Vavg/Vpp/Frequency/offset khớp DMM và cấu hình DAC; nhận biết clipping, hum, ripple và nhiễu.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 207. Thay đổi biên độ

**Mã bài:** `LESSON_207`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Thay đổi biên độ**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

DAC rời tạo DC/waveform; amplitude/offset/frequency trong giới hạn module; cần calibration gain/offset.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

DC coupling để xem mức/offset; AC coupling khi chỉ xem thành phần AC; chọn V/div theo biên độ DAC; trigger cạnh hoặc level giữa sóng.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Vavg/Vpp/Frequency/offset khớp DMM và cấu hình DAC; nhận biết clipping, hum, ripple và nhiễu.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 208. Thay đổi DC offset

**Mã bài:** `LESSON_208`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Thay đổi DC offset**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

DAC rời tạo DC/waveform; amplitude/offset/frequency trong giới hạn module; cần calibration gain/offset.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

DC coupling để xem mức/offset; AC coupling khi chỉ xem thành phần AC; chọn V/div theo biên độ DAC; trigger cạnh hoặc level giữa sóng.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Vavg/Vpp/Frequency/offset khớp DMM và cấu hình DAC; nhận biết clipping, hum, ripple và nhiễu.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 209. Tạo clipping

**Mã bài:** `LESSON_209`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Tạo clipping**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

DAC rời tạo DC/waveform; amplitude/offset/frequency trong giới hạn module; cần calibration gain/offset.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

DC coupling để xem mức/offset; AC coupling khi chỉ xem thành phần AC; chọn V/div theo biên độ DAC; trigger cạnh hoặc level giữa sóng.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Vavg/Vpp/Frequency/offset khớp DMM và cấu hình DAC; nhận biết clipping, hum, ripple và nhiễu.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 210. Clipping dương

**Mã bài:** `LESSON_210`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Clipping dương**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

DAC rời tạo DC/waveform; amplitude/offset/frequency trong giới hạn module; cần calibration gain/offset.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

DC coupling để xem mức/offset; AC coupling khi chỉ xem thành phần AC; chọn V/div theo biên độ DAC; trigger cạnh hoặc level giữa sóng.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Vavg/Vpp/Frequency/offset khớp DMM và cấu hình DAC; nhận biết clipping, hum, ripple và nhiễu.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 211. Clipping âm

**Mã bài:** `LESSON_211`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Clipping âm**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

DAC rời tạo DC/waveform; amplitude/offset/frequency trong giới hạn module; cần calibration gain/offset.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

DC coupling để xem mức/offset; AC coupling khi chỉ xem thành phần AC; chọn V/div theo biên độ DAC; trigger cạnh hoặc level giữa sóng.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Vavg/Vpp/Frequency/offset khớp DMM và cấu hình DAC; nhận biết clipping, hum, ripple và nhiễu.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 212. Clipping bất đối xứng

**Mã bài:** `LESSON_212`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Clipping bất đối xứng**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

DAC rời tạo DC/waveform; amplitude/offset/frequency trong giới hạn module; cần calibration gain/offset.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

DC coupling để xem mức/offset; AC coupling khi chỉ xem thành phần AC; chọn V/div theo biên độ DAC; trigger cạnh hoặc level giữa sóng.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Vavg/Vpp/Frequency/offset khớp DMM và cấu hình DAC; nhận biết clipping, hum, ripple và nhiễu.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 213. Cộng hum 50 Hz

**Mã bài:** `LESSON_213`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Cộng hum 50 Hz**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

DAC rời tạo DC/waveform; amplitude/offset/frequency trong giới hạn module; cần calibration gain/offset.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

DC coupling để xem mức/offset; AC coupling khi chỉ xem thành phần AC; chọn V/div theo biên độ DAC; trigger cạnh hoặc level giữa sóng.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Vavg/Vpp/Frequency/offset khớp DMM và cấu hình DAC; nhận biết clipping, hum, ripple và nhiễu.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 214. Cộng ripple 100 Hz

**Mã bài:** `LESSON_214`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Cộng ripple 100 Hz**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

DAC rời tạo DC/waveform; amplitude/offset/frequency trong giới hạn module; cần calibration gain/offset.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

DC coupling để xem mức/offset; AC coupling khi chỉ xem thành phần AC; chọn V/div theo biên độ DAC; trigger cạnh hoặc level giữa sóng.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Vavg/Vpp/Frequency/offset khớp DMM và cấu hình DAC; nhận biết clipping, hum, ripple và nhiễu.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 215. Tạo nhiễu analog giả lập

**Mã bài:** `LESSON_215`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Tạo nhiễu analog giả lập**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

DAC rời tạo DC/waveform; amplitude/offset/frequency trong giới hạn module; cần calibration gain/offset.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

DC coupling để xem mức/offset; AC coupling khi chỉ xem thành phần AC; chọn V/div theo biên độ DAC; trigger cạnh hoặc level giữa sóng.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Vavg/Vpp/Frequency/offset khớp DMM và cấu hình DAC; nhận biết clipping, hum, ripple và nhiễu.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 216. Frequency Sweep analog

**Mã bài:** `LESSON_216`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Frequency Sweep analog**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

DAC rời tạo DC/waveform; amplitude/offset/frequency trong giới hạn module; cần calibration gain/offset.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

DC coupling để xem mức/offset; AC coupling khi chỉ xem thành phần AC; chọn V/div theo biên độ DAC; trigger cạnh hoặc level giữa sóng.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Vavg/Vpp/Frequency/offset khớp DMM và cấu hình DAC; nhận biết clipping, hum, ripple và nhiễu.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

# N. PWM qua lọc RC


## Bài 217. PWM trước lọc

**Mã bài:** `LESSON_217`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **PWM trước lọc**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A PWM qua R-C ngoài; ghi rõ R, C, fc=1/(2*pi*R*C); test point trước và sau lọc.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

CH1 trước lọc, CH2 sau lọc; cùng GND; DC coupling; Time/div theo PWM hoặc hằng số RC; đo Vavg và Vpp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

CH2 sau lọc có Vavg theo Duty và ripple thấp hơn CH1; đáp ứng thay đổi hợp lý theo R, C và frequency.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 218. Điện áp sau lọc RC

**Mã bài:** `LESSON_218`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Điện áp sau lọc RC**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A PWM qua R-C ngoài; ghi rõ R, C, fc=1/(2*pi*R*C); test point trước và sau lọc.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

CH1 trước lọc, CH2 sau lọc; cùng GND; DC coupling; Time/div theo PWM hoặc hằng số RC; đo Vavg và Vpp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

CH2 sau lọc có Vavg theo Duty và ripple thấp hơn CH1; đáp ứng thay đổi hợp lý theo R, C và frequency.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 219. Đo đồng thời trước và sau lọc

**Mã bài:** `LESSON_219`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Đo đồng thời trước và sau lọc**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A PWM qua R-C ngoài; ghi rõ R, C, fc=1/(2*pi*R*C); test point trước và sau lọc.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

CH1 trước lọc, CH2 sau lọc; cùng GND; DC coupling; Time/div theo PWM hoặc hằng số RC; đo Vavg và Vpp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

CH2 sau lọc có Vavg theo Duty và ripple thấp hơn CH1; đáp ứng thay đổi hợp lý theo R, C và frequency.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 220. Thay đổi Duty qua RC

**Mã bài:** `LESSON_220`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Thay đổi Duty qua RC**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A PWM qua R-C ngoài; ghi rõ R, C, fc=1/(2*pi*R*C); test point trước và sau lọc.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

CH1 trước lọc, CH2 sau lọc; cùng GND; DC coupling; Time/div theo PWM hoặc hằng số RC; đo Vavg và Vpp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

CH2 sau lọc có Vavg theo Duty và ripple thấp hơn CH1; đáp ứng thay đổi hợp lý theo R, C và frequency.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 221. Thay đổi tần số PWM qua RC

**Mã bài:** `LESSON_221`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Thay đổi tần số PWM qua RC**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A PWM qua R-C ngoài; ghi rõ R, C, fc=1/(2*pi*R*C); test point trước và sau lọc.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

CH1 trước lọc, CH2 sau lọc; cùng GND; DC coupling; Time/div theo PWM hoặc hằng số RC; đo Vavg và Vpp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

CH2 sau lọc có Vavg theo Duty và ripple thấp hơn CH1; đáp ứng thay đổi hợp lý theo R, C và frequency.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 222. Thay tụ 100 nF, 1 uF, 10 uF

**Mã bài:** `LESSON_222`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Thay tụ 100 nF, 1 uF, 10 uF**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A PWM qua R-C ngoài; ghi rõ R, C, fc=1/(2*pi*R*C); test point trước và sau lọc.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

CH1 trước lọc, CH2 sau lọc; cùng GND; DC coupling; Time/div theo PWM hoặc hằng số RC; đo Vavg và Vpp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

CH2 sau lọc có Vavg theo Duty và ripple thấp hơn CH1; đáp ứng thay đổi hợp lý theo R, C và frequency.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 223. Thay đổi điện trở R

**Mã bài:** `LESSON_223`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Thay đổi điện trở R**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A PWM qua R-C ngoài; ghi rõ R, C, fc=1/(2*pi*R*C); test point trước và sau lọc.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

CH1 trước lọc, CH2 sau lọc; cùng GND; DC coupling; Time/div theo PWM hoặc hằng số RC; đo Vavg và Vpp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

CH2 sau lọc có Vavg theo Duty và ripple thấp hơn CH1; đáp ứng thay đổi hợp lý theo R, C và frequency.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 224. Đo ripple sau lọc

**Mã bài:** `LESSON_224`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Đo ripple sau lọc**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A PWM qua R-C ngoài; ghi rõ R, C, fc=1/(2*pi*R*C); test point trước và sau lọc.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

CH1 trước lọc, CH2 sau lọc; cùng GND; DC coupling; Time/div theo PWM hoặc hằng số RC; đo Vavg và Vpp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

CH2 sau lọc có Vavg theo Duty và ripple thấp hơn CH1; đáp ứng thay đổi hợp lý theo R, C và frequency.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 225. Đáp ứng nạp tụ

**Mã bài:** `LESSON_225`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Đáp ứng nạp tụ**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A PWM qua R-C ngoài; ghi rõ R, C, fc=1/(2*pi*R*C); test point trước và sau lọc.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

CH1 trước lọc, CH2 sau lọc; cùng GND; DC coupling; Time/div theo PWM hoặc hằng số RC; đo Vavg và Vpp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

CH2 sau lọc có Vavg theo Duty và ripple thấp hơn CH1; đáp ứng thay đổi hợp lý theo R, C và frequency.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 226. Đáp ứng xả tụ

**Mã bài:** `LESSON_226`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Đáp ứng xả tụ**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A PWM qua R-C ngoài; ghi rõ R, C, fc=1/(2*pi*R*C); test point trước và sau lọc.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

CH1 trước lọc, CH2 sau lọc; cùng GND; DC coupling; Time/div theo PWM hoặc hằng số RC; đo Vavg và Vpp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

CH2 sau lọc có Vavg theo Duty và ripple thấp hơn CH1; đáp ứng thay đổi hợp lý theo R, C và frequency.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 227. Step Response RC

**Mã bài:** `LESSON_227`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Step Response RC**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A PWM qua R-C ngoài; ghi rõ R, C, fc=1/(2*pi*R*C); test point trước và sau lọc.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

CH1 trước lọc, CH2 sau lọc; cùng GND; DC coupling; Time/div theo PWM hoặc hằng số RC; đo Vavg và Vpp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

CH2 sau lọc có Vavg theo Duty và ripple thấp hơn CH1; đáp ứng thay đổi hợp lý theo R, C và frequency.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 228. Tính tần số cắt RC

**Mã bài:** `LESSON_228`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Tính tần số cắt RC**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

OUT-A PWM qua R-C ngoài; ghi rõ R, C, fc=1/(2*pi*R*C); test point trước và sau lọc.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

CH1 trước lọc, CH2 sau lọc; cùng GND; DC coupling; Time/div theo PWM hoặc hằng số RC; đo Vavg và Vpp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

CH2 sau lọc có Vavg theo Duty và ripple thấp hơn CH1; đáp ứng thay đổi hợp lý theo R, C và frequency.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

# O. Cảm biến


## Bài 229. Trigger/Echo cảm biến khoảng cách

**Mã bài:** `LESSON_229`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Trigger/Echo cảm biến khoảng cách**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

C3-LAB điều khiển module cảm biến thật; test point tại signal in/out; điện áp giao tiếp phải đúng module.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

Chọn CH1/CH2 theo Trigger-Echo, TX-RX hoặc analog output; chung GND; Single cho sự kiện đơn, Normal cho tín hiệu lặp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đo được pulse width/delay/carrier/hold-time/bias/envelope đúng chức năng module.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 230. Đo độ rộng Echo

**Mã bài:** `LESSON_230`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Đo độ rộng Echo**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

C3-LAB điều khiển module cảm biến thật; test point tại signal in/out; điện áp giao tiếp phải đúng module.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

Chọn CH1/CH2 theo Trigger-Echo, TX-RX hoặc analog output; chung GND; Single cho sự kiện đơn, Normal cho tín hiệu lặp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đo được pulse width/delay/carrier/hold-time/bias/envelope đúng chức năng module.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 231. Đo độ trễ Trigger đến Echo

**Mã bài:** `LESSON_231`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Đo độ trễ Trigger đến Echo**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

C3-LAB điều khiển module cảm biến thật; test point tại signal in/out; điện áp giao tiếp phải đúng module.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

Chọn CH1/CH2 theo Trigger-Echo, TX-RX hoặc analog output; chung GND; Single cho sự kiện đơn, Normal cho tín hiệu lặp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đo được pulse width/delay/carrier/hold-time/bias/envelope đúng chức năng module.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 232. Single measurement

**Mã bài:** `LESSON_232`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Single measurement**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

C3-LAB điều khiển module cảm biến thật; test point tại signal in/out; điện áp giao tiếp phải đúng module.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

Chọn CH1/CH2 theo Trigger-Echo, TX-RX hoặc analog output; chung GND; Single cho sự kiện đơn, Normal cho tín hiệu lặp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đo được pulse width/delay/carrier/hold-time/bias/envelope đúng chức năng module.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 233. Continuous measurement

**Mã bài:** `LESSON_233`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Continuous measurement**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

C3-LAB điều khiển module cảm biến thật; test point tại signal in/out; điện áp giao tiếp phải đúng module.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

Chọn CH1/CH2 theo Trigger-Echo, TX-RX hoặc analog output; chung GND; Single cho sự kiện đơn, Normal cho tín hiệu lặp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đo được pulse width/delay/carrier/hold-time/bias/envelope đúng chức năng module.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 234. IR carrier 38 kHz

**Mã bài:** `LESSON_234`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **IR carrier 38 kHz**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

C3-LAB điều khiển module cảm biến thật; test point tại signal in/out; điện áp giao tiếp phải đúng module.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

Chọn CH1/CH2 theo Trigger-Echo, TX-RX hoặc analog output; chung GND; Single cho sự kiện đơn, Normal cho tín hiệu lặp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đo được pulse width/delay/carrier/hold-time/bias/envelope đúng chức năng module.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 235. IR burst

**Mã bài:** `LESSON_235`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **IR burst**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

C3-LAB điều khiển module cảm biến thật; test point tại signal in/out; điện áp giao tiếp phải đúng module.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

Chọn CH1/CH2 theo Trigger-Echo, TX-RX hoặc analog output; chung GND; Single cho sự kiện đơn, Normal cho tín hiệu lặp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đo được pulse width/delay/carrier/hold-time/bias/envelope đúng chức năng module.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 236. So sánh tín hiệu phát và đầu thu IR

**Mã bài:** `LESSON_236`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **So sánh tín hiệu phát và đầu thu IR**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

C3-LAB điều khiển module cảm biến thật; test point tại signal in/out; điện áp giao tiếp phải đúng module.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

Chọn CH1/CH2 theo Trigger-Echo, TX-RX hoặc analog output; chung GND; Single cho sự kiện đơn, Normal cho tín hiệu lặp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đo được pulse width/delay/carrier/hold-time/bias/envelope đúng chức năng module.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 237. Radar Digital OUT

**Mã bài:** `LESSON_237`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Radar Digital OUT**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

C3-LAB điều khiển module cảm biến thật; test point tại signal in/out; điện áp giao tiếp phải đúng module.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

Chọn CH1/CH2 theo Trigger-Echo, TX-RX hoặc analog output; chung GND; Single cho sự kiện đơn, Normal cho tín hiệu lặp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đo được pulse width/delay/carrier/hold-time/bias/envelope đúng chức năng module.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 238. Đo hold time radar

**Mã bài:** `LESSON_238`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Đo hold time radar**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

C3-LAB điều khiển module cảm biến thật; test point tại signal in/out; điện áp giao tiếp phải đúng module.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

Chọn CH1/CH2 theo Trigger-Echo, TX-RX hoặc analog output; chung GND; Single cho sự kiện đơn, Normal cho tín hiệu lặp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đo được pulse width/delay/carrier/hold-time/bias/envelope đúng chức năng module.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 239. Radar UART nếu hỗ trợ

**Mã bài:** `LESSON_239`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Radar UART nếu hỗ trợ**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

C3-LAB điều khiển module cảm biến thật; test point tại signal in/out; điện áp giao tiếp phải đúng module.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

Chọn CH1/CH2 theo Trigger-Echo, TX-RX hoặc analog output; chung GND; Single cho sự kiện đơn, Normal cho tín hiệu lặp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đo được pulse width/delay/carrier/hold-time/bias/envelope đúng chức năng module.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 240. Microphone DC bias

**Mã bài:** `LESSON_240`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Microphone DC bias**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

C3-LAB điều khiển module cảm biến thật; test point tại signal in/out; điện áp giao tiếp phải đúng module.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

Chọn CH1/CH2 theo Trigger-Echo, TX-RX hoặc analog output; chung GND; Single cho sự kiện đơn, Normal cho tín hiệu lặp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đo được pulse width/delay/carrier/hold-time/bias/envelope đúng chức năng module.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 241. Tín hiệu tiếng vỗ tay

**Mã bài:** `LESSON_241`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Tín hiệu tiếng vỗ tay**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

C3-LAB điều khiển module cảm biến thật; test point tại signal in/out; điện áp giao tiếp phải đúng module.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

Chọn CH1/CH2 theo Trigger-Echo, TX-RX hoặc analog output; chung GND; Single cho sự kiện đơn, Normal cho tín hiệu lặp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đo được pulse width/delay/carrier/hold-time/bias/envelope đúng chức năng module.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 242. Tín hiệu giọng nói

**Mã bài:** `LESSON_242`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Tín hiệu giọng nói**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

C3-LAB điều khiển module cảm biến thật; test point tại signal in/out; điện áp giao tiếp phải đúng module.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

Chọn CH1/CH2 theo Trigger-Echo, TX-RX hoặc analog output; chung GND; Single cho sự kiện đơn, Normal cho tín hiệu lặp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đo được pulse width/delay/carrier/hold-time/bias/envelope đúng chức năng module.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 243. Microphone clipping

**Mã bài:** `LESSON_243`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Microphone clipping**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

C3-LAB điều khiển module cảm biến thật; test point tại signal in/out; điện áp giao tiếp phải đúng module.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

Chọn CH1/CH2 theo Trigger-Echo, TX-RX hoặc analog output; chung GND; Single cho sự kiện đơn, Normal cho tín hiệu lặp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đo được pulse width/delay/carrier/hold-time/bias/envelope đúng chức năng module.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 244. Microphone envelope

**Mã bài:** `LESSON_244`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Microphone envelope**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

C3-LAB điều khiển module cảm biến thật; test point tại signal in/out; điện áp giao tiếp phải đúng module.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

Chọn CH1/CH2 theo Trigger-Echo, TX-RX hoặc analog output; chung GND; Single cho sự kiện đơn, Normal cho tín hiệu lặp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đo được pulse width/delay/carrier/hold-time/bias/envelope đúng chức năng module.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

# P. Audio và amplifier thấp áp


## Bài 245. Sóng sin đầu vào amplifier

**Mã bài:** `LESSON_245`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Sóng sin đầu vào amplifier**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

DAC tạo sin thấp áp cấp amplifier thấp áp; tải giả phù hợp; test point input/output; không áp dụng trực tiếp cho BTL/Class-D chưa rõ cấu trúc.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

CH1 đầu vào, CH2 đầu ra; chung GND amplifier thấp áp; AC coupling khi xem tín hiệu, DC khi kiểm tra offset; tải giả phù hợp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đo được gain, clipping, offset, hum, đáp ứng tần số và pha mà không vi phạm quy tắc mass.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 246. So sánh đầu vào và đầu ra amplifier

**Mã bài:** `LESSON_246`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **So sánh đầu vào và đầu ra amplifier**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

DAC tạo sin thấp áp cấp amplifier thấp áp; tải giả phù hợp; test point input/output; không áp dụng trực tiếp cho BTL/Class-D chưa rõ cấu trúc.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

CH1 đầu vào, CH2 đầu ra; chung GND amplifier thấp áp; AC coupling khi xem tín hiệu, DC khi kiểm tra offset; tải giả phù hợp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đo được gain, clipping, offset, hum, đáp ứng tần số và pha mà không vi phạm quy tắc mass.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 247. Tính Gain

**Mã bài:** `LESSON_247`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Tính Gain**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

DAC tạo sin thấp áp cấp amplifier thấp áp; tải giả phù hợp; test point input/output; không áp dụng trực tiếp cho BTL/Class-D chưa rõ cấu trúc.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

CH1 đầu vào, CH2 đầu ra; chung GND amplifier thấp áp; AC coupling khi xem tín hiệu, DC khi kiểm tra offset; tải giả phù hợp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đo được gain, clipping, offset, hum, đáp ứng tần số và pha mà không vi phạm quy tắc mass.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 248. Quan sát clipping amplifier

**Mã bài:** `LESSON_248`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Quan sát clipping amplifier**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

DAC tạo sin thấp áp cấp amplifier thấp áp; tải giả phù hợp; test point input/output; không áp dụng trực tiếp cho BTL/Class-D chưa rõ cấu trúc.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

CH1 đầu vào, CH2 đầu ra; chung GND amplifier thấp áp; AC coupling khi xem tín hiệu, DC khi kiểm tra offset; tải giả phù hợp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đo được gain, clipping, offset, hum, đáp ứng tần số và pha mà không vi phạm quy tắc mass.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 249. Clipping dương và âm

**Mã bài:** `LESSON_249`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Clipping dương và âm**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

DAC tạo sin thấp áp cấp amplifier thấp áp; tải giả phù hợp; test point input/output; không áp dụng trực tiếp cho BTL/Class-D chưa rõ cấu trúc.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

CH1 đầu vào, CH2 đầu ra; chung GND amplifier thấp áp; AC coupling khi xem tín hiệu, DC khi kiểm tra offset; tải giả phù hợp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đo được gain, clipping, offset, hum, đáp ứng tần số và pha mà không vi phạm quy tắc mass.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 250. DC offset đầu ra

**Mã bài:** `LESSON_250`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **DC offset đầu ra**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

DAC tạo sin thấp áp cấp amplifier thấp áp; tải giả phù hợp; test point input/output; không áp dụng trực tiếp cho BTL/Class-D chưa rõ cấu trúc.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

CH1 đầu vào, CH2 đầu ra; chung GND amplifier thấp áp; AC coupling khi xem tín hiệu, DC khi kiểm tra offset; tải giả phù hợp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đo được gain, clipping, offset, hum, đáp ứng tần số và pha mà không vi phạm quy tắc mass.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 251. Hum 50 Hz

**Mã bài:** `LESSON_251`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Hum 50 Hz**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

DAC tạo sin thấp áp cấp amplifier thấp áp; tải giả phù hợp; test point input/output; không áp dụng trực tiếp cho BTL/Class-D chưa rõ cấu trúc.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

CH1 đầu vào, CH2 đầu ra; chung GND amplifier thấp áp; AC coupling khi xem tín hiệu, DC khi kiểm tra offset; tải giả phù hợp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đo được gain, clipping, offset, hum, đáp ứng tần số và pha mà không vi phạm quy tắc mass.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 252. Hum 100 Hz

**Mã bài:** `LESSON_252`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Hum 100 Hz**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

DAC tạo sin thấp áp cấp amplifier thấp áp; tải giả phù hợp; test point input/output; không áp dụng trực tiếp cho BTL/Class-D chưa rõ cấu trúc.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

CH1 đầu vào, CH2 đầu ra; chung GND amplifier thấp áp; AC coupling khi xem tín hiệu, DC khi kiểm tra offset; tải giả phù hợp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đo được gain, clipping, offset, hum, đáp ứng tần số và pha mà không vi phạm quy tắc mass.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 253. Nhiễu nền

**Mã bài:** `LESSON_253`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Nhiễu nền**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

DAC tạo sin thấp áp cấp amplifier thấp áp; tải giả phù hợp; test point input/output; không áp dụng trực tiếp cho BTL/Class-D chưa rõ cấu trúc.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

CH1 đầu vào, CH2 đầu ra; chung GND amplifier thấp áp; AC coupling khi xem tín hiệu, DC khi kiểm tra offset; tải giả phù hợp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đo được gain, clipping, offset, hum, đáp ứng tần số và pha mà không vi phạm quy tắc mass.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 254. Frequency response 100 Hz

**Mã bài:** `LESSON_254`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Frequency response 100 Hz**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

DAC tạo sin thấp áp cấp amplifier thấp áp; tải giả phù hợp; test point input/output; không áp dụng trực tiếp cho BTL/Class-D chưa rõ cấu trúc.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

CH1 đầu vào, CH2 đầu ra; chung GND amplifier thấp áp; AC coupling khi xem tín hiệu, DC khi kiểm tra offset; tải giả phù hợp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đo được gain, clipping, offset, hum, đáp ứng tần số và pha mà không vi phạm quy tắc mass.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 255. Frequency response 1 kHz

**Mã bài:** `LESSON_255`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Frequency response 1 kHz**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

DAC tạo sin thấp áp cấp amplifier thấp áp; tải giả phù hợp; test point input/output; không áp dụng trực tiếp cho BTL/Class-D chưa rõ cấu trúc.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

CH1 đầu vào, CH2 đầu ra; chung GND amplifier thấp áp; AC coupling khi xem tín hiệu, DC khi kiểm tra offset; tải giả phù hợp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đo được gain, clipping, offset, hum, đáp ứng tần số và pha mà không vi phạm quy tắc mass.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 256. Frequency response 10 kHz

**Mã bài:** `LESSON_256`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Frequency response 10 kHz**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

DAC tạo sin thấp áp cấp amplifier thấp áp; tải giả phù hợp; test point input/output; không áp dụng trực tiếp cho BTL/Class-D chưa rõ cấu trúc.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

CH1 đầu vào, CH2 đầu ra; chung GND amplifier thấp áp; AC coupling khi xem tín hiệu, DC khi kiểm tra offset; tải giả phù hợp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đo được gain, clipping, offset, hum, đáp ứng tần số và pha mà không vi phạm quy tắc mass.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 257. Step response amplifier

**Mã bài:** `LESSON_257`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Step response amplifier**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

DAC tạo sin thấp áp cấp amplifier thấp áp; tải giả phù hợp; test point input/output; không áp dụng trực tiếp cho BTL/Class-D chưa rõ cấu trúc.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

CH1 đầu vào, CH2 đầu ra; chung GND amplifier thấp áp; AC coupling khi xem tín hiệu, DC khi kiểm tra offset; tải giả phù hợp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đo được gain, clipping, offset, hum, đáp ứng tần số và pha mà không vi phạm quy tắc mass.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 258. So pha tín hiệu vào và ra

**Mã bài:** `LESSON_258`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **So pha tín hiệu vào và ra**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

DAC tạo sin thấp áp cấp amplifier thấp áp; tải giả phù hợp; test point input/output; không áp dụng trực tiếp cho BTL/Class-D chưa rõ cấu trúc.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

CH1 đầu vào, CH2 đầu ra; chung GND amplifier thấp áp; AC coupling khi xem tín hiệu, DC khi kiểm tra offset; tải giả phù hợp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đo được gain, clipping, offset, hum, đáp ứng tần số và pha mà không vi phạm quy tắc mass.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 259. Phát hiện tự kích cao tần amplifier thấp áp

**Mã bài:** `LESSON_259`  
**Khối thực thi:** LAB + module ngoài  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Phát hiện tự kích cao tần amplifier thấp áp**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

DAC tạo sin thấp áp cấp amplifier thấp áp; tải giả phù hợp; test point input/output; không áp dụng trực tiếp cho BTL/Class-D chưa rõ cấu trúc.

### Kết nối và điểm đo

- Đấu module theo pinout đúng phiên bản.
- Đặt test point trước/sau module.
- Xác nhận mức logic và nguồn trước khi nối ESP32.

### Thiết lập DPOX180H

CH1 đầu vào, CH2 đầu ra; chung GND amplifier thấp áp; AC coupling khi xem tín hiệu, DC khi kiểm tra offset; tải giả phù hợp.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Đo được gain, clipping, offset, hum, đáp ứng tần số và pha mà không vi phạm quy tắc mass.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Output logic qua điện trở 330-470 ohm; output OFF khi boot/đổi bài; kẹp mass vào GND chung; không đưa 5 V vào GPIO. Xác nhận điện áp module, tải và cấu trúc đầu ra trước khi nối.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

# Q. Bài thực hành trên đối tượng thật


## Bài 260. Đo pin AA

**Mã bài:** `LESSON_260`  
**Khối thực thi:** Đối tượng/mạch thật  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Đo pin AA**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

Không mô phỏng bằng ESP32; dùng đối tượng thật và ghi đầy đủ nguồn, tải, node đo, GND và điều kiện an toàn.

### Kết nối và điểm đo

- Xác định node, GND và miền cách ly trước khi đo.
- Ghi lại nguồn cấp, tải, điều kiện khởi động và điểm đo.
- Không đổi kẹp mass khi mạch đang có điện.

### Thiết lập DPOX180H

Xác định GND và miền cách ly trước; bắt đầu V/div cao, probe x10; chọn DC/AC coupling theo mục tiêu; không đo node nóng nếu thiếu điều kiện an toàn.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Thu được waveform có thể lặp lại, so sánh với DMM/bo tốt/datasheet; kết luận dừng ở mức bằng chứng hỗ trợ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Bắt buộc xác định cách ly và GND. Không đo sơ cấp/mass nóng nếu thiếu biến áp cách ly, probe phù hợp và kỹ năng. Hai mass scope chung nhau. Ngắt nguồn trước khi đổi kẹp mass.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 261. Pin AA có tải

**Mã bài:** `LESSON_261`  
**Khối thực thi:** Đối tượng/mạch thật  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Pin AA có tải**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

Không mô phỏng bằng ESP32; dùng đối tượng thật và ghi đầy đủ nguồn, tải, node đo, GND và điều kiện an toàn.

### Kết nối và điểm đo

- Xác định node, GND và miền cách ly trước khi đo.
- Ghi lại nguồn cấp, tải, điều kiện khởi động và điểm đo.
- Không đổi kẹp mass khi mạch đang có điện.

### Thiết lập DPOX180H

Xác định GND và miền cách ly trước; bắt đầu V/div cao, probe x10; chọn DC/AC coupling theo mục tiêu; không đo node nóng nếu thiếu điều kiện an toàn.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Thu được waveform có thể lặp lại, so sánh với DMM/bo tốt/datasheet; kết luận dừng ở mức bằng chứng hỗ trợ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Bắt buộc xác định cách ly và GND. Không đo sơ cấp/mass nóng nếu thiếu biến áp cách ly, probe phù hợp và kỹ năng. Hai mass scope chung nhau. Ngắt nguồn trước khi đổi kẹp mass.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 262. Pin lithium

**Mã bài:** `LESSON_262`  
**Khối thực thi:** Đối tượng/mạch thật  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Pin lithium**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

Không mô phỏng bằng ESP32; dùng đối tượng thật và ghi đầy đủ nguồn, tải, node đo, GND và điều kiện an toàn.

### Kết nối và điểm đo

- Xác định node, GND và miền cách ly trước khi đo.
- Ghi lại nguồn cấp, tải, điều kiện khởi động và điểm đo.
- Không đổi kẹp mass khi mạch đang có điện.

### Thiết lập DPOX180H

Xác định GND và miền cách ly trước; bắt đầu V/div cao, probe x10; chọn DC/AC coupling theo mục tiêu; không đo node nóng nếu thiếu điều kiện an toàn.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Thu được waveform có thể lặp lại, so sánh với DMM/bo tốt/datasheet; kết luận dừng ở mức bằng chứng hỗ trợ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Bắt buộc xác định cách ly và GND. Không đo sơ cấp/mass nóng nếu thiếu biến áp cách ly, probe phù hợp và kỹ năng. Hai mass scope chung nhau. Ngắt nguồn trước khi đổi kẹp mass.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 263. Adapter DC không tải

**Mã bài:** `LESSON_263`  
**Khối thực thi:** Đối tượng/mạch thật  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Adapter DC không tải**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

Không mô phỏng bằng ESP32; dùng đối tượng thật và ghi đầy đủ nguồn, tải, node đo, GND và điều kiện an toàn.

### Kết nối và điểm đo

- Xác định node, GND và miền cách ly trước khi đo.
- Ghi lại nguồn cấp, tải, điều kiện khởi động và điểm đo.
- Không đổi kẹp mass khi mạch đang có điện.

### Thiết lập DPOX180H

Xác định GND và miền cách ly trước; bắt đầu V/div cao, probe x10; chọn DC/AC coupling theo mục tiêu; không đo node nóng nếu thiếu điều kiện an toàn.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Thu được waveform có thể lặp lại, so sánh với DMM/bo tốt/datasheet; kết luận dừng ở mức bằng chứng hỗ trợ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Bắt buộc xác định cách ly và GND. Không đo sơ cấp/mass nóng nếu thiếu biến áp cách ly, probe phù hợp và kỹ năng. Hai mass scope chung nhau. Ngắt nguồn trước khi đổi kẹp mass.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 264. Adapter có tải

**Mã bài:** `LESSON_264`  
**Khối thực thi:** Đối tượng/mạch thật  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Adapter có tải**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

Không mô phỏng bằng ESP32; dùng đối tượng thật và ghi đầy đủ nguồn, tải, node đo, GND và điều kiện an toàn.

### Kết nối và điểm đo

- Xác định node, GND và miền cách ly trước khi đo.
- Ghi lại nguồn cấp, tải, điều kiện khởi động và điểm đo.
- Không đổi kẹp mass khi mạch đang có điện.

### Thiết lập DPOX180H

Xác định GND và miền cách ly trước; bắt đầu V/div cao, probe x10; chọn DC/AC coupling theo mục tiêu; không đo node nóng nếu thiếu điều kiện an toàn.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Thu được waveform có thể lặp lại, so sánh với DMM/bo tốt/datasheet; kết luận dừng ở mức bằng chứng hỗ trợ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Bắt buộc xác định cách ly và GND. Không đo sơ cấp/mass nóng nếu thiếu biến áp cách ly, probe phù hợp và kỹ năng. Hai mass scope chung nhau. Ngắt nguồn trước khi đổi kẹp mass.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 265. Ripple adapter

**Mã bài:** `LESSON_265`  
**Khối thực thi:** Đối tượng/mạch thật  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Ripple adapter**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

Không mô phỏng bằng ESP32; dùng đối tượng thật và ghi đầy đủ nguồn, tải, node đo, GND và điều kiện an toàn.

### Kết nối và điểm đo

- Xác định node, GND và miền cách ly trước khi đo.
- Ghi lại nguồn cấp, tải, điều kiện khởi động và điểm đo.
- Không đổi kẹp mass khi mạch đang có điện.

### Thiết lập DPOX180H

Xác định GND và miền cách ly trước; bắt đầu V/div cao, probe x10; chọn DC/AC coupling theo mục tiêu; không đo node nóng nếu thiếu điều kiện an toàn.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Thu được waveform có thể lặp lại, so sánh với DMM/bo tốt/datasheet; kết luận dừng ở mức bằng chứng hỗ trợ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Bắt buộc xác định cách ly và GND. Không đo sơ cấp/mass nóng nếu thiếu biến áp cách ly, probe phù hợp và kỹ năng. Hai mass scope chung nhau. Ngắt nguồn trước khi đổi kẹp mass.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 266. Switching spike adapter

**Mã bài:** `LESSON_266`  
**Khối thực thi:** Đối tượng/mạch thật  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Switching spike adapter**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

Không mô phỏng bằng ESP32; dùng đối tượng thật và ghi đầy đủ nguồn, tải, node đo, GND và điều kiện an toàn.

### Kết nối và điểm đo

- Xác định node, GND và miền cách ly trước khi đo.
- Ghi lại nguồn cấp, tải, điều kiện khởi động và điểm đo.
- Không đổi kẹp mass khi mạch đang có điện.

### Thiết lập DPOX180H

Xác định GND và miền cách ly trước; bắt đầu V/div cao, probe x10; chọn DC/AC coupling theo mục tiêu; không đo node nóng nếu thiếu điều kiện an toàn.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Thu được waveform có thể lặp lại, so sánh với DMM/bo tốt/datasheet; kết luận dừng ở mức bằng chứng hỗ trợ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Bắt buộc xác định cách ly và GND. Không đo sơ cấp/mass nóng nếu thiếu biến áp cách ly, probe phù hợp và kỹ năng. Hai mass scope chung nhau. Ngắt nguồn trước khi đổi kẹp mass.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 267. Ảnh hưởng dây mass probe

**Mã bài:** `LESSON_267`  
**Khối thực thi:** Đối tượng/mạch thật  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Ảnh hưởng dây mass probe**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

Không mô phỏng bằng ESP32; dùng đối tượng thật và ghi đầy đủ nguồn, tải, node đo, GND và điều kiện an toàn.

### Kết nối và điểm đo

- Xác định node, GND và miền cách ly trước khi đo.
- Ghi lại nguồn cấp, tải, điều kiện khởi động và điểm đo.
- Không đổi kẹp mass khi mạch đang có điện.

### Thiết lập DPOX180H

Xác định GND và miền cách ly trước; bắt đầu V/div cao, probe x10; chọn DC/AC coupling theo mục tiêu; không đo node nóng nếu thiếu điều kiện an toàn.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Thu được waveform có thể lặp lại, so sánh với DMM/bo tốt/datasheet; kết luận dừng ở mức bằng chứng hỗ trợ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Bắt buộc xác định cách ly và GND. Không đo sơ cấp/mass nóng nếu thiếu biến áp cách ly, probe phù hợp và kỹ năng. Hai mass scope chung nhau. Ngắt nguồn trước khi đổi kẹp mass.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 268. Ripple buck converter

**Mã bài:** `LESSON_268`  
**Khối thực thi:** Đối tượng/mạch thật  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Ripple buck converter**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

Không mô phỏng bằng ESP32; dùng đối tượng thật và ghi đầy đủ nguồn, tải, node đo, GND và điều kiện an toàn.

### Kết nối và điểm đo

- Xác định node, GND và miền cách ly trước khi đo.
- Ghi lại nguồn cấp, tải, điều kiện khởi động và điểm đo.
- Không đổi kẹp mass khi mạch đang có điện.

### Thiết lập DPOX180H

Xác định GND và miền cách ly trước; bắt đầu V/div cao, probe x10; chọn DC/AC coupling theo mục tiêu; không đo node nóng nếu thiếu điều kiện an toàn.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Thu được waveform có thể lặp lại, so sánh với DMM/bo tốt/datasheet; kết luận dừng ở mức bằng chứng hỗ trợ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Bắt buộc xác định cách ly và GND. Không đo sơ cấp/mass nóng nếu thiếu biến áp cách ly, probe phù hợp và kỹ năng. Hai mass scope chung nhau. Ngắt nguồn trước khi đổi kẹp mass.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 269. Đo nguồn MCU thật

**Mã bài:** `LESSON_269`  
**Khối thực thi:** Đối tượng/mạch thật  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Đo nguồn MCU thật**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

Không mô phỏng bằng ESP32; dùng đối tượng thật và ghi đầy đủ nguồn, tải, node đo, GND và điều kiện an toàn.

### Kết nối và điểm đo

- Xác định node, GND và miền cách ly trước khi đo.
- Ghi lại nguồn cấp, tải, điều kiện khởi động và điểm đo.
- Không đổi kẹp mass khi mạch đang có điện.

### Thiết lập DPOX180H

Xác định GND và miền cách ly trước; bắt đầu V/div cao, probe x10; chọn DC/AC coupling theo mục tiêu; không đo node nóng nếu thiếu điều kiện an toàn.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Thu được waveform có thể lặp lại, so sánh với DMM/bo tốt/datasheet; kết luận dừng ở mức bằng chứng hỗ trợ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Bắt buộc xác định cách ly và GND. Không đo sơ cấp/mass nóng nếu thiếu biến áp cách ly, probe phù hợp và kỹ năng. Hai mass scope chung nhau. Ngắt nguồn trước khi đổi kẹp mass.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 270. Reset MCU thật

**Mã bài:** `LESSON_270`  
**Khối thực thi:** Đối tượng/mạch thật  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Reset MCU thật**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

Không mô phỏng bằng ESP32; dùng đối tượng thật và ghi đầy đủ nguồn, tải, node đo, GND và điều kiện an toàn.

### Kết nối và điểm đo

- Xác định node, GND và miền cách ly trước khi đo.
- Ghi lại nguồn cấp, tải, điều kiện khởi động và điểm đo.
- Không đổi kẹp mass khi mạch đang có điện.

### Thiết lập DPOX180H

Xác định GND và miền cách ly trước; bắt đầu V/div cao, probe x10; chọn DC/AC coupling theo mục tiêu; không đo node nóng nếu thiếu điều kiện an toàn.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Thu được waveform có thể lặp lại, so sánh với DMM/bo tốt/datasheet; kết luận dừng ở mức bằng chứng hỗ trợ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Bắt buộc xác định cách ly và GND. Không đo sơ cấp/mass nóng nếu thiếu biến áp cách ly, probe phù hợp và kỹ năng. Hai mass scope chung nhau. Ngắt nguồn trước khi đổi kẹp mass.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 271. Crystal thật

**Mã bài:** `LESSON_271`  
**Khối thực thi:** Đối tượng/mạch thật  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Crystal thật**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

Không mô phỏng bằng ESP32; dùng đối tượng thật và ghi đầy đủ nguồn, tải, node đo, GND và điều kiện an toàn.

### Kết nối và điểm đo

- Xác định node, GND và miền cách ly trước khi đo.
- Ghi lại nguồn cấp, tải, điều kiện khởi động và điểm đo.
- Không đổi kẹp mass khi mạch đang có điện.

### Thiết lập DPOX180H

Xác định GND và miền cách ly trước; bắt đầu V/div cao, probe x10; chọn DC/AC coupling theo mục tiêu; không đo node nóng nếu thiếu điều kiện an toàn.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Thu được waveform có thể lặp lại, so sánh với DMM/bo tốt/datasheet; kết luận dừng ở mức bằng chứng hỗ trợ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Bắt buộc xác định cách ly và GND. Không đo sơ cấp/mass nóng nếu thiếu biến áp cách ly, probe phù hợp và kỹ năng. Hai mass scope chung nhau. Ngắt nguồn trước khi đổi kẹp mass.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 272. EEPROM thật

**Mã bài:** `LESSON_272`  
**Khối thực thi:** Đối tượng/mạch thật  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **EEPROM thật**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

Không mô phỏng bằng ESP32; dùng đối tượng thật và ghi đầy đủ nguồn, tải, node đo, GND và điều kiện an toàn.

### Kết nối và điểm đo

- Xác định node, GND và miền cách ly trước khi đo.
- Ghi lại nguồn cấp, tải, điều kiện khởi động và điểm đo.
- Không đổi kẹp mass khi mạch đang có điện.

### Thiết lập DPOX180H

Xác định GND và miền cách ly trước; bắt đầu V/div cao, probe x10; chọn DC/AC coupling theo mục tiêu; không đo node nóng nếu thiếu điều kiện an toàn.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Thu được waveform có thể lặp lại, so sánh với DMM/bo tốt/datasheet; kết luận dừng ở mức bằng chứng hỗ trợ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Bắt buộc xác định cách ly và GND. Không đo sơ cấp/mass nóng nếu thiếu biến áp cách ly, probe phù hợp và kỹ năng. Hai mass scope chung nhau. Ngắt nguồn trước khi đổi kẹp mass.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 273. PWM điều khiển motor thật

**Mã bài:** `LESSON_273`  
**Khối thực thi:** Đối tượng/mạch thật  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **PWM điều khiển motor thật**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

Không mô phỏng bằng ESP32; dùng đối tượng thật và ghi đầy đủ nguồn, tải, node đo, GND và điều kiện an toàn.

### Kết nối và điểm đo

- Xác định node, GND và miền cách ly trước khi đo.
- Ghi lại nguồn cấp, tải, điều kiện khởi động và điểm đo.
- Không đổi kẹp mass khi mạch đang có điện.

### Thiết lập DPOX180H

Xác định GND và miền cách ly trước; bắt đầu V/div cao, probe x10; chọn DC/AC coupling theo mục tiêu; không đo node nóng nếu thiếu điều kiện an toàn.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Thu được waveform có thể lặp lại, so sánh với DMM/bo tốt/datasheet; kết luận dừng ở mức bằng chứng hỗ trợ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Bắt buộc xác định cách ly và GND. Không đo sơ cấp/mass nóng nếu thiếu biến áp cách ly, probe phù hợp và kỹ năng. Hai mass scope chung nhau. Ngắt nguồn trước khi đổi kẹp mass.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 274. Hall sensor thật

**Mã bài:** `LESSON_274`  
**Khối thực thi:** Đối tượng/mạch thật  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Hall sensor thật**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

Không mô phỏng bằng ESP32; dùng đối tượng thật và ghi đầy đủ nguồn, tải, node đo, GND và điều kiện an toàn.

### Kết nối và điểm đo

- Xác định node, GND và miền cách ly trước khi đo.
- Ghi lại nguồn cấp, tải, điều kiện khởi động và điểm đo.
- Không đổi kẹp mass khi mạch đang có điện.

### Thiết lập DPOX180H

Xác định GND và miền cách ly trước; bắt đầu V/div cao, probe x10; chọn DC/AC coupling theo mục tiêu; không đo node nóng nếu thiếu điều kiện an toàn.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Thu được waveform có thể lặp lại, so sánh với DMM/bo tốt/datasheet; kết luận dừng ở mức bằng chứng hỗ trợ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Bắt buộc xác định cách ly và GND. Không đo sơ cấp/mass nóng nếu thiếu biến áp cách ly, probe phù hợp và kỹ năng. Hai mass scope chung nhau. Ngắt nguồn trước khi đổi kẹp mass.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 275. Motor DC thật

**Mã bài:** `LESSON_275`  
**Khối thực thi:** Đối tượng/mạch thật  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Motor DC thật**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

Không mô phỏng bằng ESP32; dùng đối tượng thật và ghi đầy đủ nguồn, tải, node đo, GND và điều kiện an toàn.

### Kết nối và điểm đo

- Xác định node, GND và miền cách ly trước khi đo.
- Ghi lại nguồn cấp, tải, điều kiện khởi động và điểm đo.
- Không đổi kẹp mass khi mạch đang có điện.

### Thiết lập DPOX180H

Xác định GND và miền cách ly trước; bắt đầu V/div cao, probe x10; chọn DC/AC coupling theo mục tiêu; không đo node nóng nếu thiếu điều kiện an toàn.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Thu được waveform có thể lặp lại, so sánh với DMM/bo tốt/datasheet; kết luận dừng ở mức bằng chứng hỗ trợ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Bắt buộc xác định cách ly và GND. Không đo sơ cấp/mass nóng nếu thiếu biến áp cách ly, probe phù hợp và kỹ năng. Hai mass scope chung nhau. Ngắt nguồn trước khi đổi kẹp mass.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 276. Amplifier thật

**Mã bài:** `LESSON_276`  
**Khối thực thi:** Đối tượng/mạch thật  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Amplifier thật**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

Không mô phỏng bằng ESP32; dùng đối tượng thật và ghi đầy đủ nguồn, tải, node đo, GND và điều kiện an toàn.

### Kết nối và điểm đo

- Xác định node, GND và miền cách ly trước khi đo.
- Ghi lại nguồn cấp, tải, điều kiện khởi động và điểm đo.
- Không đổi kẹp mass khi mạch đang có điện.

### Thiết lập DPOX180H

Xác định GND và miền cách ly trước; bắt đầu V/div cao, probe x10; chọn DC/AC coupling theo mục tiêu; không đo node nóng nếu thiếu điều kiện an toàn.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Thu được waveform có thể lặp lại, so sánh với DMM/bo tốt/datasheet; kết luận dừng ở mức bằng chứng hỗ trợ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Bắt buộc xác định cách ly và GND. Không đo sơ cấp/mass nóng nếu thiếu biến áp cách ly, probe phù hợp và kỹ năng. Hai mass scope chung nhau. Ngắt nguồn trước khi đổi kẹp mass.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 277. Bo quạt

**Mã bài:** `LESSON_277`  
**Khối thực thi:** Đối tượng/mạch thật  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Bo quạt**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

Không mô phỏng bằng ESP32; dùng đối tượng thật và ghi đầy đủ nguồn, tải, node đo, GND và điều kiện an toàn.

### Kết nối và điểm đo

- Xác định node, GND và miền cách ly trước khi đo.
- Ghi lại nguồn cấp, tải, điều kiện khởi động và điểm đo.
- Không đổi kẹp mass khi mạch đang có điện.

### Thiết lập DPOX180H

Xác định GND và miền cách ly trước; bắt đầu V/div cao, probe x10; chọn DC/AC coupling theo mục tiêu; không đo node nóng nếu thiếu điều kiện an toàn.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Thu được waveform có thể lặp lại, so sánh với DMM/bo tốt/datasheet; kết luận dừng ở mức bằng chứng hỗ trợ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Bắt buộc xác định cách ly và GND. Không đo sơ cấp/mass nóng nếu thiếu biến áp cách ly, probe phù hợp và kỹ năng. Hai mass scope chung nhau. Ngắt nguồn trước khi đổi kẹp mass.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 278. Bo máy giặt

**Mã bài:** `LESSON_278`  
**Khối thực thi:** Đối tượng/mạch thật  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Bo máy giặt**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

Không mô phỏng bằng ESP32; dùng đối tượng thật và ghi đầy đủ nguồn, tải, node đo, GND và điều kiện an toàn.

### Kết nối và điểm đo

- Xác định node, GND và miền cách ly trước khi đo.
- Ghi lại nguồn cấp, tải, điều kiện khởi động và điểm đo.
- Không đổi kẹp mass khi mạch đang có điện.

### Thiết lập DPOX180H

Xác định GND và miền cách ly trước; bắt đầu V/div cao, probe x10; chọn DC/AC coupling theo mục tiêu; không đo node nóng nếu thiếu điều kiện an toàn.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Thu được waveform có thể lặp lại, so sánh với DMM/bo tốt/datasheet; kết luận dừng ở mức bằng chứng hỗ trợ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Bắt buộc xác định cách ly và GND. Không đo sơ cấp/mass nóng nếu thiếu biến áp cách ly, probe phù hợp và kỹ năng. Hai mass scope chung nhau. Ngắt nguồn trước khi đổi kẹp mass.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 279. Nguồn startup rồi sập

**Mã bài:** `LESSON_279`  
**Khối thực thi:** Đối tượng/mạch thật  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Nguồn startup rồi sập**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

Không mô phỏng bằng ESP32; dùng đối tượng thật và ghi đầy đủ nguồn, tải, node đo, GND và điều kiện an toàn.

### Kết nối và điểm đo

- Xác định node, GND và miền cách ly trước khi đo.
- Ghi lại nguồn cấp, tải, điều kiện khởi động và điểm đo.
- Không đổi kẹp mass khi mạch đang có điện.

### Thiết lập DPOX180H

Xác định GND và miền cách ly trước; bắt đầu V/div cao, probe x10; chọn DC/AC coupling theo mục tiêu; không đo node nóng nếu thiếu điều kiện an toàn.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Thu được waveform có thể lặp lại, so sánh với DMM/bo tốt/datasheet; kết luận dừng ở mức bằng chứng hỗ trợ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Bắt buộc xác định cách ly và GND. Không đo sơ cấp/mass nóng nếu thiếu biến áp cách ly, probe phù hợp và kỹ năng. Hai mass scope chung nhau. Ngắt nguồn trước khi đổi kẹp mass.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 280. Feedback TL431/opto

**Mã bài:** `LESSON_280`  
**Khối thực thi:** Đối tượng/mạch thật  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Feedback TL431/opto**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

Không mô phỏng bằng ESP32; dùng đối tượng thật và ghi đầy đủ nguồn, tải, node đo, GND và điều kiện an toàn.

### Kết nối và điểm đo

- Xác định node, GND và miền cách ly trước khi đo.
- Ghi lại nguồn cấp, tải, điều kiện khởi động và điểm đo.
- Không đổi kẹp mass khi mạch đang có điện.

### Thiết lập DPOX180H

Xác định GND và miền cách ly trước; bắt đầu V/div cao, probe x10; chọn DC/AC coupling theo mục tiêu; không đo node nóng nếu thiếu điều kiện an toàn.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Thu được waveform có thể lặp lại, so sánh với DMM/bo tốt/datasheet; kết luận dừng ở mức bằng chứng hỗ trợ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Bắt buộc xác định cách ly và GND. Không đo sơ cấp/mass nóng nếu thiếu biến áp cách ly, probe phù hợp và kỹ năng. Hai mass scope chung nhau. Ngắt nguồn trước khi đổi kẹp mass.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 281. Đầu CD/DVD lỗi NO DISC

**Mã bài:** `LESSON_281`  
**Khối thực thi:** Đối tượng/mạch thật  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **Đầu CD/DVD lỗi NO DISC**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

Không mô phỏng bằng ESP32; dùng đối tượng thật và ghi đầy đủ nguồn, tải, node đo, GND và điều kiện an toàn.

### Kết nối và điểm đo

- Xác định node, GND và miền cách ly trước khi đo.
- Ghi lại nguồn cấp, tải, điều kiện khởi động và điểm đo.
- Không đổi kẹp mass khi mạch đang có điện.

### Thiết lập DPOX180H

Xác định GND và miền cách ly trước; bắt đầu V/div cao, probe x10; chọn DC/AC coupling theo mục tiêu; không đo node nóng nếu thiếu điều kiện an toàn.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Thu được waveform có thể lặp lại, so sánh với DMM/bo tốt/datasheet; kết luận dừng ở mức bằng chứng hỗ trợ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Bắt buộc xác định cách ly và GND. Không đo sơ cấp/mass nóng nếu thiếu biến áp cách ly, probe phù hợp và kỹ năng. Hai mass scope chung nhau. Ngắt nguồn trước khi đổi kẹp mass.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

## Bài 282. So sánh bo tốt và bo lỗi

**Mã bài:** `LESSON_282`  
**Khối thực thi:** Đối tượng/mạch thật  
**Mức độ:** Nâng cao

### Mục tiêu

Quan sát và định lượng **So sánh bo tốt và bo lỗi**, chọn đúng điểm tham chiếu, thang dọc, thang thời gian và trigger; giải thích được ý nghĩa chẩn đoán của waveform.

### Cấu hình tín hiệu/đối tượng

Không mô phỏng bằng ESP32; dùng đối tượng thật và ghi đầy đủ nguồn, tải, node đo, GND và điều kiện an toàn.

### Kết nối và điểm đo

- Xác định node, GND và miền cách ly trước khi đo.
- Ghi lại nguồn cấp, tải, điều kiện khởi động và điểm đo.
- Không đổi kẹp mass khi mạch đang có điện.

### Thiết lập DPOX180H

Xác định GND và miền cách ly trước; bắt đầu V/div cao, probe x10; chọn DC/AC coupling theo mục tiêu; không đo node nóng nếu thiếu điều kiện an toàn.

### Các thông số cần ghi

- Vavg/Vmax/Vmin/Vpp khi có ý nghĩa.
- Frequency/Period/T+/T-/Duty hoặc delta-t theo loại tín hiệu.
- V/div, Time/div, Trigger source/edge/level/mode.
- Ảnh waveform và điều kiện tải.

### Kết quả kỳ vọng

Thu được waveform có thể lặp lại, so sánh với DMM/bo tốt/datasheet; kết luận dừng ở mức bằng chứng hỗ trợ.

### Tiêu chí đạt

- Waveform ổn định hoặc sự kiện được bắt đúng.
- Số đo phù hợp cấu hình/quan hệ vật lý và nằm trong sai số đã đặt.
- Người học giải thích được nguyên nhân và phép đo tiếp theo.
- Output được tắt sau khi hoàn thành.

### Lỗi thường gặp

- Sai hệ số probe x1/x10.
- Time/div làm tín hiệu bị nén hoặc không đủ một chu kỳ.
- Trigger level nằm ngoài biên độ tín hiệu.
- Mass dài gây nhiễu/ringing hoặc mass sai node.
- Auto Measure đọc sai do tín hiệu burst, glitch hoặc nhiễu.

### An toàn

Bắt buộc xác định cách ly và GND. Không đo sơ cấp/mass nóng nếu thiếu biến áp cách ly, probe phù hợp và kỹ năng. Hai mass scope chung nhau. Ngắt nguồn trước khi đổi kẹp mass.

### Câu hỏi kiểm tra

1. Điểm tham chiếu của phép đo là gì?
2. Vì sao chọn Time/div và Trigger như trên?
3. Kết quả nào là dữ kiện xác nhận, kết quả nào chỉ là suy luận?
4. Nếu waveform khác kỳ vọng, phép đo phân biệt tiếp theo là gì?

---

# PHỤ LỤC A: Tiêu chuẩn dữ liệu Lesson

Mỗi bài trong firmware nên có các trường: `id`, `title`, `category`, `requiredNodes`, `requiredModules`, `signalConfig`, `wiring`, `scopeSetup`, `expected`, `tolerance`, `questions`, `hints`, `safety`, `completionCriteria`.

# PHỤ LỤC B: Tiêu chí an toàn hệ thống

- MASTER/LAB mất heartbeat phải tự STOP.
- KILL và Emergency Stop có ưu tiên cao nhất.
- Pin conflict hoặc cấu hình không hợp lệ khóa output.
- External Lesson không được tự phát tín hiệu thay thế bo thật.
- Tài liệu phải cảnh báo riêng cho BTL/Class-D, half-bridge, high-side và mass nóng.
