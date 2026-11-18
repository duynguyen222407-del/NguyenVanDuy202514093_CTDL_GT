# Exercise 10: Find Minimum and Maximum of Two Integers Without Branching

## 1. Đề bài

> **Binary — 10. Find the minimum or maximum of two integers without using branching**
>
> Given two integers `x` and `y`, find their minimum and maximum using bitwise operations without using any branching (`if/else`, ternary operator).

* **Input:**
  * Line 1: Two integers `x` and `y`.
* **Output:** Print `Min: <min_val>` on line 1 and `Max: <max_val>` on line 2.

---

## 2. Ý tưởng thuật toán

Ta dùng phép toán `XOR` (`^`) kết hợp mặt nạ bit `-(x < y)` với độ phức tạp $O(1)$ thời gian và $O(1)$ không gian:

1. Biểu thức `-(x < y)` nhận hai giá trị:
   * Nếu `x < y`: `x < y` bằng `1`, suy ra `-(x < y) = -1` (tất cả bit đều là `1`).
   * Nếu `x >= y`: `x < y` bằng `0`, suy ra `-(x < y) = 0` (tất cả bit đều là `0`).
2. **Tìm Min:** `y ^ ((x ^ y) & -(x < y))`
   * Nếu `x < y`: `y ^ (x ^ y) = x`.
   * Nếu `x >= y`: `y ^ 0 = y`.
3. **Tìm Max:** `x ^ ((x ^ y) & -(x < y))`
   * Nếu `x < y`: `x ^ (x ^ y) = y`.
   * Nếu `x >= y`: `x ^ 0 = x`.

---

## 3. Giải thích các hàm trong code

* **`find_min(int x, int y)`**: Trả về giá trị nhỏ hơn giữa `x` và `y` bằng biểu thức bit `y ^ ((x ^ y) & -(x < y))`.
* **`find_max(int x, int y)`**: Trả về giá trị lớn hơn giữa `x` và `y` bằng biểu thức bit `x ^ ((x ^ y) & -(x < y))`.
* **`main()`**: Đọc hai số nguyên `x`, `y` và in ra `Min` cùng `Max`.

---

## 4. Test Cases & Output

*(Định dạng Input: hai số nguyên `x y`).*

### Test Case 1:
* **Input:**
```text
5 12
```
* **Output:**
```text
Min: 5
Max: 12
```

### Test Case 2:
* **Input:**
```text
-4 -10
```
* **Output:**
```text
Min: -10
Max: -4
```

### Test Case 3:
* **Input:**
```text
7 7
```
* **Output:**
```text
Min: 7
Max: 7
```
