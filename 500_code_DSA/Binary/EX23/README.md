# Exercise 23: Perform Division of two numbers without using division operator (/)

## 1. Đề bài

> **Binary — 23. Perform Division of two numbers without using division operator (/)**
>
> Given two signed 32-bit integers `dividend` and `divisor` (`divisor != 0`), compute the integer quotient `dividend / divisor` (truncated toward zero) without using the division (`/`), modulo (`%`), or multiplication (`*`) operators.

* **Input:**
  * Line 1: Two signed integers `dividend` and `divisor` (`divisor != 0`).
* **Output:** Print the integer quotient (truncated toward zero).

---

## 2. Ý tưởng thuật toán

Thay vì trừ lặp từng đơn vị (tốn $O(|a/b|)$ thời gian), ta dùng thuật toán **chia nhị phân (Bitwise Long Division)** để xác định từng bit của thương từ bit cao nhất (`31`) xuống bit thấp nhất (`0`):

1. Xác định dấu của thương bằng phép `XOR`: `negative = (dividend < 0) ^ (divisor < 0)`.
2. Chuyển trị tuyệt đối của `dividend` và `divisor` sang `unsigned long long` (`a`, `b`) để tránh tràn số với `INT_MIN`.
3. Duyệt `i` từ `31` về `0`: nếu `(a >> i) >= b` (tương đương $b \cdot 2^i \le a$ mà không sợ tràn khi dịch trái `b`), ta trừ `a -= (b << i)` và bật bit thứ `i` của thương `quotient |= (1ULL << i)`.
4. Áp dụng lại dấu `negative` cho kết quả.

* **Độ phức tạp:** Thời gian $O(\log(\text{dividend}))$ (tối đa 32 bước), không gian phụ $O(1)$.

---

## 3. Giải thích các hàm trong code

* **`divide_bitwise(int dividend, int divisor)`**: Xử lý dấu, chuyển sang giá trị không dấu 64-bit và thực hiện chia dịch bit từ bit `31` xuống `0` để tính thương nguyên không dùng toán tử `/` hay `*`.
* **`main()`**: Đọc `dividend`, `divisor`, kiểm tra trường hợp `divisor == 0`, gọi `divide_bitwise` và in kết quả.

---

## 4. Test Cases & Output

*(Định dạng Input: hai số nguyên `dividend divisor` trên một dòng).*

### Test Case 1:
* **Input:**
```text
22 7
```
* **Output:**
```text
3
```

### Test Case 2:
* **Input:**
```text
-43 8
```
* **Output:**
```text
-5
```

### Test Case 3:
* **Input:**
```text
-100 -5
```
* **Output:**
```text
20
```
