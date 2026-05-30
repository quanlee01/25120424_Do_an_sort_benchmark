Môn học: CSC10004 - Cấu trúc dữ liệu và giải thuật\
Thời gian học: Học kỳ II năm học 2025-2026\
Họ tên: Lê Dương Hồng Quân \
MSSV: 25120424\
BÀI A:\ 
* Thuật toán lựa chọn: Radix sort\
* Phương thức tối ưu: đổi sang cơ số 256\
* Giải thích:
* * Cơ số 256 là 1 lũy thừa của 2, giúp ta có thể xử lí radix sort mà không cần phải dùng đến toán tử modulo (%)\
* Phương pháp sinh test case: Sử dụng một thư viện có hỗ trợ hàm RNG tốt, tránh dùng rand() của thư viện chuẩn của C
* * Test case 1: dùng hàm phân bổ số để tạo 1 mảng ngẫu nhiên hoàn toàn 
* * Test case 2: mảng đầu vào được sắp xếp tăng dần
* * Test case 3: mảng đầu vào được sắp xếp giảm dần
* * Test case 4: dùng hàm phân bổ số để tạo 1 mảng ngẫu nhiên trong 1 khoảng nhỏ (trong code là khoảng [-5,5])
* * Test case 5: mảng đầu vào có nhiều phần tử trùng lập
* Phương pháp tối ưu ở lần 2: tối ưu xử lí đầu vào để hạn chế việc nhận input làm chậm code
