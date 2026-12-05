# Exercise 28: Check if a Given Number is a Power of 8 or Not

## 1. Đề bài

> **Binary — 28. Check if given number is power of 8 or not**
>
> Given an integer `n`, check if it is a power of `8` ($8^0 = 1, 8^1 = 8, 8^2 = 64, \dots$) using bitwise operations.

* **Input:**
  * Line 1: An integer `n`.
* **Output:** Print `True` if `n` is a power of `8`, otherwise print `False`.

---

## 2. Ý tưởng thuật toán

Một số nguyên `n` là lũy thừa của `8` ($8^k = 2^{3k}$) khi và chỉ khi nó thỏa mãn đồng thời 3 điều kiện với độ phức tạp $O(1)$ thời gian và $O(1)$ không gian:

1. **Số dương:** `n > 0`.
2. **Là lũy thừa của `2` (chỉ có đúng 1 bit `1`):** `(n & (n - 1)) == 0`.
3. **Bit `1` duy nhất nằm ở vị trí chia hết cho `3`** ($0, 3, 6, 9, \dots, 30$): kiểm tra bằng mặt nạ `0x49249249` (chỉ bật các bit tại vị trí chia hết cho `3` trong số 32-bit) sao cho `(n & 0x49249249) != 0`.

---

## 3. Giải thích các hàm trong code

* **`is_power_of_8(int n)`**: Kiểm tra đồng thời `n > 0`, `(n & (n - 1)) == 0` và `(n & 0x49249249) != 0`; trả về `1` nếu đúng và `0` nếu sai.
* **`main()`**: Đọc số nguyên `n`, gọi `is_power_of_8(n)` rồi in `True` hoặc `False`.

---

## 4. Test Cases & Output

*(Định dạng Input: một số nguyên `n`).*

### Test Case 1:
* **Input:**
```text
64
```
* **Output:**
```text
True
```

### Test Case 2:
* **Input:**
```text
16
```
* **Output:**
```text
False
```

### Test Case 3:
* **Input:**
```text
1
```
* **Output:**
```text
True
```
