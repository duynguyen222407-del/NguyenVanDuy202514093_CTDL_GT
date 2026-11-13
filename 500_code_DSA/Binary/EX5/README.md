# Exercise 5: Find Absolute Value of an Integer Without Branching

## 1. Đề bài

> **Binary — 5. Bit Hacks — Part 5 (Find absolute value of an integer without branching)**
>
> Given a signed integer `n`, compute its absolute value (`|n|`) using bitwise operations without using any branching (`if/else`, ternary operator).

* **Input:**
  * Line 1: A signed integer `n`.
* **Output:** Print a single integer representing the absolute value of `n`.

---

## 2. Ý tưởng thuật toán

Ta khai thác biểu diễn **số bù hai (Two's Complement)** và phép dịch phải số học với độ phức tạp $O(1)$ thời gian và $O(1)$ không gian:

1. Tạo mặt nạ dấu `mask = n >> (sizeof(int) * 8 - 1)` (dịch phải `31` bit với `int` 32-bit):
   * Nếu `n >= 0`: bit dấu là `0` → `mask = 0` (`000...0`).
   * Nếu `n < 0`: bit dấu là `1` → `mask = -1` (`111...1`).
2. Tính `(n + mask) ^ mask`:
   * Khi `n >= 0` (`mask = 0`): `(n + 0) ^ 0 = n`.
   * Khi `n < 0` (`mask = -1`): `(n - 1) ^ (-1) = ~(n - 1) = -n` (do theo bù hai, `-n = ~n + 1`, suy ra `~(n - 1) = -n`).

---

## 3. Giải thích các hàm trong code

* **`find_abs(int n)`**: Tính mặt nạ dấu `mask = n >> (sizeof(int) * 8 - 1)` rồi trả về `(n + mask) ^ mask` để lấy giá trị tuyệt đối của `n` không dùng rẽ nhánh.
* **`main()`**: Đọc số nguyên `n`, gọi `find_abs(n)` và in kết quả ra màn hình.

---

## 4. Test Cases & Output

*(Định dạng Input: một số nguyên `n`).*

### Test Case 1:
* **Input:**
```text
-6
```
* **Output:**
```text
6
```

### Test Case 2:
* **Input:**
```text
15
```
* **Output:**
```text
15
```

### Test Case 3:
* **Input:**
```text
0
```
* **Output:**
```text
0
```
