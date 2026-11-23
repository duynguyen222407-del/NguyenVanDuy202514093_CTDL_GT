# Exercise 15: Check if a Given Number is a Power of 4 or Not

## 1. Đề bài

> **Binary — 15. Check if given number is power of 4 or not**
>
> Given an integer `n`, check if it is a power of `4` ($4^0 = 1, 4^1 = 4, 4^2 = 16, \dots$) using bitwise operations.

* **Input:**
  * Line 1: An integer `n`.
* **Output:** Print `True` if `n` is a power of `4`, otherwise print `False`.

---

## 2. Ý tưởng thuật toán

Một số nguyên `n` là lũy thừa của `4` khi và chỉ khi nó thỏa mãn đồng thời 3 điều kiện với độ phức tạp $O(1)$ thời gian và $O(1)$ không gian:

1. **Số dương:** `n > 0`.
2. **Là lũy thừa của `2` (chỉ có đúng 1 bit `1`):** `(n & (n - 1)) == 0`.
3. **Bit `1` duy nhất nằm ở vị trí chẵn** ($0, 2, 4, 6, \dots$ vì $4^k = 2^{2k}$): kiểm tra bằng mặt nạ `0x55555555` (`01010101...0101` trong hệ nhị phân 32-bit, bật tất cả các bit ở vị trí chẵn) sao cho `(n & 0x55555555) != 0`.

---

## 3. Giải thích các hàm trong code

* **`is_power_of_4(int n)`**: Kiểm tra đồng thời `n > 0`, `(n & (n - 1)) == 0` và `(n & 0x55555555) != 0`; trả về `1` nếu đúng và `0` nếu sai.
* **`main()`**: Đọc số nguyên `n`, gọi `is_power_of_4(n)` rồi in `True` hoặc `False`.

---

## 4. Test Cases & Output

*(Định dạng Input: một số nguyên `n`).*

### Test Case 1:
* **Input:**
```text
16
```
* **Output:**
```text
True
```

### Test Case 2:
* **Input:**
```text
8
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
