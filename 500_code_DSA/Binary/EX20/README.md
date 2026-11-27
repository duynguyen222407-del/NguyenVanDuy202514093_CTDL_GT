# Exercise 20: Add binary representation of two integers

## 1. Đề bài

> **Binary — 20. Add binary representation of two integers**
>
> Given two 32-bit unsigned integers `x` and `y`, compute the binary representation of their sum using bitwise full-adder logic without using arithmetic addition on the operands.

* **Input:**
  * Line 1: Two 32-bit unsigned integers `x` and `y`.
* **Output:** Print the binary representation of `x + y` without leading zeros (or `0` if the sum is `0`).

---

## 2. Ý tưởng thuật toán

Ta mô phỏng **bộ cộng đầy đủ (Full Adder)** trên từng vị trí bit từ bit `0` đến bit `31`:

1. Ở vị trí bit thứ `i`, trích xuất `bx = (x >> i) & 1U` và `by = (y >> i) & 1U`.
2. Bit tổng tại vị trí `i` là `bits[i] = bx ^ by ^ carry`.
3. Bit nhớ mới là `carry = (bx & by) | (bx & carry) | (by & carry)`.
4. Sau 32 vòng lặp, lưu bit nhớ cuối cùng vào `bits[32]` để xử lý cả trường hợp tổng vượt quá 32 bit.
5. Bỏ qua các số `0` vô nghĩa ở đầu (giữ lại ít nhất bit `0` nếu tổng bằng `0`) và chuyển mảng bit sang chuỗi ký tự `'0'`/`'1'`.

* **Độ phức tạp:** Thời gian $O(1)$ (cố định 32 bit), không gian phụ $O(1)$.

---

## 3. Giải thích các hàm trong code

* **`add_binary(unsigned int x, unsigned int y, char out[])`**: Cộng từng bit của `x` và `y` kèm bit nhớ `carry` bằng bộ cộng đầy đủ, sau đó ghi chuỗi nhị phân kết quả không chứa số `0` ở đầu vào `out`.
* **`main()`**: Đọc hai số nguyên không dấu `x`, `y`, gọi `add_binary(x, y, result)` và in chuỗi nhị phân kết quả.

---

## 4. Test Cases & Output

*(Định dạng Input: hai số nguyên không dấu `x y` trên một dòng).*

### Test Case 1:
* **Input:**
```text
5 6
```
* **Output:**
```text
1011
```

### Test Case 2:
* **Input:**
```text
12731 38023
```
* **Output:**
```text
1100011001000010
```

### Test Case 3:
* **Input:**
```text
0 0
```
* **Output:**
```text
0
```
