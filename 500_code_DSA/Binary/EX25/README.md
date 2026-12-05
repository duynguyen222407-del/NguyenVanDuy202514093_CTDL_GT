# Exercise 25: Conditionally Negate a Value Without Branching

## 1. Đề bài

> **Binary — 25. Conditionally negate a value without branching**
>
> Given an integer `n` and a boolean flag `flag` (`0` or `1`), negate `n` (return `-n`) if `flag` is `1`, or leave `n` unchanged if `flag` is `0`, without using any branching.

* **Input:**
  * Line 1: Two integers `n` and `flag` (`flag` is `0` or `1`).
* **Output:** Print `-n` if `flag == 1`, or `n` if `flag == 0`.

---

## 2. Ý tưởng thuật toán

Ta sử dụng tính chất biểu diễn **số bù hai (Two's Complement)** (`-n = ~n + 1`) kết hợp phép `XOR` với độ phức tạp $O(1)$ thời gian và $O(1)$ không gian:

1. Xét biểu thức `(n ^ -flag) + flag`:
   * **Khi `flag == 0`:** `-flag = 0`, nên `(n ^ 0) + 0 = n` (giữ nguyên giá trị).
   * **Khi `flag == 1`:** `-flag = -1` (tất cả các bit đều bằng `1`), nên `n ^ (-1) = ~n`, suy ra `(~n) + 1 = -n` (đổi dấu `n`).

---

## 3. Giải thích các hàm trong code

* **`conditional_negate(int n, int flag)`**: Tính và trả về `(n ^ -flag) + flag` để đổi dấu `n` theo `flag` mà không dùng câu lệnh điều kiện.
* **`main()`**: Đọc hai số nguyên `n` và `flag`, gọi `conditional_negate(n, flag)` rồi in ra kết quả.

---

## 4. Test Cases & Output

*(Định dạng Input: hai số nguyên `n flag` trên một dòng, với `flag` bằng `0` hoặc `1`).*

### Test Case 1:
* **Input:**
```text
5 1
```
* **Output:**
```text
-5
```

### Test Case 2:
* **Input:**
```text
5 0
```
* **Output:**
```text
5
```

### Test Case 3:
* **Input:**
```text
-8 1
```
* **Output:**
```text
8
```
