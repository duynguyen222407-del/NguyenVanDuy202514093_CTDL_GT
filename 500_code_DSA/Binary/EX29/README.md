# Exercise 29: Circular Shift on Binary Representation of an Integer by k Positions

## 1. Đề bài

> **Binary — 29. Circular shift on binary representation of an integer by k positions**
>
> Given an unsigned 32-bit integer `n` and a non-negative integer `k`, perform both left circular shift (left rotate) and right circular shift (right rotate) of `n` by `k` bit positions.

* **Input:**
  * Line 1: An unsigned integer `n` and an integer `k` ($k \ge 0$).
* **Output:** Print `Left: <left_rotated>` on line 1 and `Right: <right_rotated>` on line 2.

---

## 2. Ý tưởng thuật toán

Khác với phép dịch bit thông thường (làm mất các bit bị đẩy ra ngoài), phép **dịch vòng (Circular Shift / Rotate)** đưa các bit bị đẩy ra ở đầu này vòng sang điền vào đầu kia trong $O(1)$ thời gian và $O(1)$ không gian:

1. Chuẩn hóa số bước dịch `k = k % 32`. Nếu `k == 0`, trả về ngay `n` (tránh phép dịch `32` bit không xác định trên kiểu 32-bit).
2. **Dịch vòng trái `k` bit:** `(n << k) | (n >> (32 - k))` — dịch trái `n` đi `k` bit, đồng thời lấy `k` bit cao nhất đưa về `k` vị trí thấp nhất.
3. **Dịch vòng phải `k` bit:** `(n >> k) | (n << (32 - k))` — dịch phải `n` đi `k` bit, đồng thời lấy `k` bit thấp nhất đưa lên `k` vị trí cao nhất.

---

## 3. Giải thích các hàm trong code

* **`left_rotate(unsigned int n, int k)`**: Chuẩn hóa `k % 32` và thực hiện dịch vòng trái `(n << k) | (n >> (32 - k))`.
* **`right_rotate(unsigned int n, int k)`**: Chuẩn hóa `k % 32` và thực hiện dịch vòng phải `(n >> k) | (n << (32 - k))`.
* **`main()`**: Đọc `n` và `k`, gọi `left_rotate` và `right_rotate` rồi in hai kết quả.

---

## 4. Test Cases & Output

*(Định dạng Input: hai số `n k` trên một dòng).*

### Test Case 1:
* **Input:**
```text
1 1
```
* **Output:**
```text
Left: 2
Right: 2147483648
```

### Test Case 2:
* **Input:**
```text
16 2
```
* **Output:**
```text
Left: 64
Right: 4
```

### Test Case 3:
* **Input:**
```text
123 32
```
* **Output:**
```text
Left: 123
Right: 123
```
