# Exercise 33: Efficiently Implement Power Function (Iterative & Recursive)

## 1. Đề bài

> **Binary — 33. Efficiently implement power function | Recursive and Iterative**
>
> Given an integer `x` and a non-negative integer `n`, efficiently compute $x^n$ using binary exponentiation (both iterative and recursive implementations).

* **Input:**
  * Line 1: An integer `x` and a non-negative integer `n`.
* **Output:** Print the computed value of $x^n$ produced by both the iterative and recursive implementations.

---

## 2. Ý tưởng thuật toán

Thuật toán **Lũy thừa nhị phân (Binary Exponentiation)** dựa trên biểu diễn nhị phân của số mũ `n` để giảm độ phức tạp từ $O(n)$ xuống còn $O(\log n)$ thời gian (không gian $O(1)$ cho bản lặp và $O(\log n)$ cho bản đệ quy):

1. **Phiên bản lặp (`power_iter`):**
   * Khởi tạo `result = 1`.
   * Lặp khi `n > 0`:
     * Nếu bit cuối của `n` bằng `1` (`n & 1`), nhân dồn `result *= x`.
     * Bình phương cơ số `x *= x` và dịch phải số mũ `n >>= 1`.
2. **Phiên bản đệ quy (`power_rec`):**
   * Điều kiện dừng: `n == 0` trả về `1`.
   * Tính đệ quy một nửa `half = power_rec(x, n >> 1)`.
   * Nếu `n` lẻ (`n & 1`), trả về `half * half * x`; nếu `n` chẵn, trả về `half * half`.

---

## 3. Giải thích các hàm trong code

* **`power_iter(long long x, int n)`**: Tính $x^n$ theo cách lặp bằng kỹ thuật dịch bit `n >>= 1` và kiểm tra bit lẻ `n & 1`.
* **`power_rec(long long x, int n)`**: Tính $x^n$ theo cách chia để trị đệ quy dựa trên `power_rec(x, n >> 1)`.
* **`main()`**: Đọc cơ số `x` và số mũ `n`, lần lượt gọi `power_iter` và `power_rec` rồi in kết quả của cả hai cách.

---

## 4. Test Cases & Output

*(Định dạng Input: hai số `x n` trên một dòng, với $n \ge 0$).*

### Test Case 1:
* **Input:**
```text
2 10
```
* **Output:**
```text
Iterative: 1024
Recursive: 1024
```

### Test Case 2:
* **Input:**
```text
3 5
```
* **Output:**
```text
Iterative: 243
Recursive: 243
```

### Test Case 3:
* **Input:**
```text
7 0
```
* **Output:**
```text
Iterative: 1
Recursive: 1
```
