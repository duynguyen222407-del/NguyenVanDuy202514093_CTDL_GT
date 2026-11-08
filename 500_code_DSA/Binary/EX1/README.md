# Exercise 1: Bit Hacks — Part 1 (Basic)

## 1. Đề bài

> **Binary — 1. Bit Hacks — Part 1 (Basic)**
>
> Given two integers `x` and `y`, demonstrate four fundamental bitwise operations:
> 1. Check if `x` is even or odd.
> 2. Detect if `x` and `y` have opposite signs.
> 3. Add `1` to `x` without using the `+` operator.
> 4. Swap `x` and `y` without using a temporary variable.

* **Input:**
  * Line 1: Two integers `x` and `y`.
* **Output:** Print the parity of `x`, whether `x` and `y` have opposite signs, `x + 1`, and the values of `x` and `y` after swapping.

---

## 2. Ý tưởng thuật toán

Cả 4 thao tác đều thực hiện trực tiếp bằng phép toán bit với độ phức tạp $O(1)$ thời gian và $O(1)$ không gian:

1. **Kiểm tra chẵn/lẻ (`x & 1`):** Bit cuối cùng (LSB) của số lẻ luôn bằng `1` và của số chẵn luôn bằng `0`.
2. **Kiểm tra trái dấu (`(x ^ y) < 0`):** Hai số trái dấu có bit dấu (MSB) khác nhau, nên phép `XOR` sẽ cho bit dấu bằng `1` (tức số âm).
3. **Cộng `1` (`-~x`):** Theo biểu diễn bù hai, `-x = ~x + 1`, suy ra `-~x = x + 1`.
4. **Hoán đổi bằng XOR:** Nếu `*x != *y`, thực hiện liên tiếp 3 phép `XOR` (`*x ^= *y; *y ^= *x; *x ^= *y;`) để đổi chỗ mà không cần biến tạm.

---

## 3. Giải thích các hàm trong code

* **`is_odd(int x)`**: Trả về `x & 1` (`1` nếu `x` lẻ, `0` nếu `x` chẵn).
* **`has_opposite_signs(int x, int y)`**: Trả về `1` nếu `(x ^ y) < 0` (trái dấu), ngược lại `0`.
* **`add_one(int x)`**: Trả về `-~x` (giá trị `x + 1`).
* **`swap_xor(int* x, int* y)`**: Hoán đổi giá trị tại hai con trỏ `x`, `y` bằng 3 phép `XOR` khi `*x != *y`.
* **`main()`**: Đọc hai số nguyên `x`, `y`, lần lượt gọi 4 hàm trên và in kết quả.

---

## 4. Test Cases & Output

*(Định dạng Input: hai số nguyên `x y` trên một dòng).*

### Test Case 1:
* **Input:**
```text
5 -8
```
* **Output:**
```text
Parity: Odd
Opposite signs: True
Add one: 6
After swap: -8 5
```

### Test Case 2:
* **Input:**
```text
4 10
```
* **Output:**
```text
Parity: Even
Opposite signs: False
Add one: 5
After swap: 10 4
```

### Test Case 3:
* **Input:**
```text
-3 -3
```
* **Output:**
```text
Parity: Odd
Opposite signs: False
Add one: -2
After swap: -3 -3
```
