Môn học: CSC10004 - Cấu trúc dữ liệu và giải thuật\
Thời gian học: Học kỳ II năm học 2025-2026\
Họ tên: Lê Dương Hồng Quân \
MSSV: 25120424\
BÀI A:
* Thuật toán lựa chọn: Radix sort\
* Phương thức tối ưu: đổi sang cơ số 256\
* Giải thích:
* * Cơ số 256 là 1 lũy thừa của 2, giúp ta có thể xử lí radix sort mà không cần phải dùng đến toán tử modulo (%)
* Phương pháp sinh test case: Sử dụng một thư viện có hỗ trợ hàm RNG tốt, tránh dùng rand() của thư viện chuẩn của C
* * Test case 1: dùng hàm phân bổ số để tạo 1 mảng ngẫu nhiên hoàn toàn 
* * Test case 2: mảng đầu vào được sắp xếp tăng dần
* * Test case 3: mảng đầu vào được sắp xếp giảm dần
* * Test case 4: dùng hàm phân bổ số để tạo 1 mảng ngẫu nhiên trong 1 khoảng nhỏ (trong code là khoảng [-5,5])
* * Test case 5: mảng đầu vào có nhiều phần tử trùng lập
* Phương pháp tối ưu ở lần 2: tối ưu xử lí đầu vào để hạn chế việc nhận input làm chậm code
BÀI B: 
* Thuật toán lựa chọn: Radix sort 
* Phương pháp tối ưu: Radix sort từ vị trí đầu tiên (most significant digit) 
* Giải thích: vì đề bài chỉ cho xâu có chữ cái viết thường nên a -> z sẽ có thứ tự, lúc này sẽ giống như sắp xếp số nguyên
* Phương pháp sinh test case: sử dụng hàm RNG giống bài A vì chữ cái viết thường sẽ có thứ tự
* * Test case 1: dùng hàm phân bổ số để tạo ra xâu ngẫu nhiên, vì chỉ có chữ cái viết thường nên ta có thể dùng hàm này để phân bổ các số ứng với mã ASCII của 'a' -> 'z', ta sẽ dùng phương pháp sinh xâu này cho tất cả các test case sau
* * Test case 2: mảng đầu vào được sắp xếp tăng dần
* * Test case 3: mảng đầu vào được sắp xếp giảm dần
* * Test case 4: các xâu được sinh ra sẽ chỉ có các chữ cái từ 'a' đến 'c' 
* * Test case 5: các xâu được sinh ra sẽ chỉ có độ dài 10 hoặc 100
* Phương pháp tối ưu ở lần 2: sử dụng thuật toán Quick sort với phân hoạch 3 phần dựa trên từng chữ cái kết hợp Insertion sort
BÀI C: 
* Thuật toán lựa chọn: Quick sort 
* Phương pháp tối ưu: Quick sort
* Giải thích: giống như bài B, vì các xâu chỉ được tạo nên từ các chữ cái viết thường nên mặc định sẽ có thứ tự
* Phương pháp sinh test case: sử dụng hàm RNG giống bài A và B
* * Test case 1: dùng hàm phân bổ số để tạo ra xâu ngẫu nhiên, vì chỉ có chữ cái viết thường nên ta có thể dùng hàm này để phân bổ các số ứng với mã ASCII của 'a' -> 'z', ta sẽ dùng phương pháp sinh xâu này cho tất cả các test case sau
* * Test case 2: mảng đầu vào được sắp xếp tăng dần
* * Test case 3: mảng đầu vào được sắp xếp giảm dần
* * Test case 4: các xâu được sinh ra sẽ chỉ có các chữ cái từ 'a' đến 'c' 
* * Test case 5: các xâu được sinh ra sẽ chỉ có độ dài 10 hoặc 100
* Phương pháp tối ưu ở lần 2: dùng biến thể Quick sort tam phân kết hợp với Insertion sort để xử lí các test case nhỏ, Quick sort tam phân sẽ dựa trên từng chữ cái (dựa vào tính thứ tự)