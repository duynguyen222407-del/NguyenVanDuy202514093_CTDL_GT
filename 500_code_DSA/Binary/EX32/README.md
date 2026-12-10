# Exercise 32: Generate binary numbers between 1 to N

## 1. Đề bài

> **Binary — 32. Generate binary numbers between 1 to N**
>
> Given a positive integer `N`, generate and print the binary representations of all integers from `1` to `N` in ascending order.

* **Input:**
  * Line 1: A positive integer `N`.
* **Output:** Print the binary strings for `1` through `N` separated by spaces.

---

## 2. Ý tưởng thuật toán

Ta sử dụng thuật toán **duyệt theo chiều rộng (BFS) với hàng đợi (Queue)** dựa trên cấu trúc cây nhị phân của các số nguyên dương:

1. Đưa chuỗi `"1"` (biểu diễn nhị phân của `1`) vào hàng đợi.
2. Lặp `N` lần:
   * Lấy chuỗi `curr` ở đầu hàng đợi và in ra màn hình.
   * Nếu tổng số chuỗi đã sinh (`rear`) còn nhỏ hơn `N`, ghép thêm `'0'` vào sau `curr` (`2 * x`) và đẩy vào cuối hàng đợi.
   * Nếu `rear` vẫn nhỏ hơn `N`, ghép thêm `'1'` vào sau `curr` (`2 * x + 1`) và đẩy vào cuối hàng đợi.

Vì mỗi lần lấy ra theo thứ tự FIFO ta sinh lần lượt hai nhánh con `curr + "0"` và `curr + "1"`, các chuỗi nhị phân sẽ được in ra đúng thứ tự tăng dần từ `1` đến `N`. Nhờ dừng nạp khi `rear == N`, hàng đợi chỉ cần cấp phát đúng `N` phần tử.

* **Độ phức tạp:** Thời gian $O(N \log N)$, không gian phụ $O(N \log N)$.

---

## 3. Giải thích các hàm trong code

* **`generate_binary(int n)`**: Cấp phát hàng đợi gồm `n` chuỗi, khởi tạo bằng `"1"`, lặp lấy phần tử đầu hàng đợi để in và sinh hai chuỗi con nối `'0'`, `'1'` cho đến khi in đủ `n` số nhị phân, sau đó giải phóng bộ nhớ.
* **`main()`**: Đọc số nguyên dương `n` và gọi `generate_binary(n)`.

---

## 4. Test Cases & Output

*(Định dạng Input: một số nguyên dương `N`).*

### Test Case 1:
* **Input:**
```text
5
```
* **Output:**
```text
1 10 11 100 101
```

### Test Case 2:
* **Input:**
```text
8
```
* **Output:**
```text
1 10 11 100 101 110 111 1000
```

### Test Case 3:
* **Input:**
```text
1
```
* **Output:**
```text
1
```
