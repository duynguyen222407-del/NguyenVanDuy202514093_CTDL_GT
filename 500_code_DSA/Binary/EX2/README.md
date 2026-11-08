# Exercise 2: Bit Hacks — Part 2 (Playing with k'th Bit)

## 1. Đề bài

> **Binary — 2. Bit Hacks — Part 2 (Playing with k’th bit)**
>
> Given an unsigned integer `n` and a 1-based bit position `k` (counting from the right, `1 <= k <= 32`), perform four bitwise operations on the k'th bit:
> 1. Turn off the k'th bit.
> 2. Turn on the k'th bit.
> 3. Check if the k'th bit is set.
> 4. Toggle the k'th bit.

* **Input:**
  * Line 1: An unsigned integer `n` and an integer `k` (`1 <= k <= 32`).
* **Output:** Print the results of turning off, turning on, checking (`1` or `0`), and toggling the k'th bit on four separate lines.

---

## 2. Ý tưởng thuật toán

Mặt nạ bit cho vị trí thứ `k` (đánh số từ `1` tính từ phải sang trái) là `mask = 1U << (k - 1)`. Cả 4 thao tác đều có độ phức tạp $O(1)$ thời gian và $O(1)$ không gian:

1. **Tắt bit thứ `k`:** `n & ~(1U << (k - 1))` — đảo mặt nạ để mọi bit khác đều là `1`, riêng bit thứ `k` bằng `0`, rồi `AND` với `n`.
2. **Bật bit thứ `k`:** `n | (1U << (k - 1))` — `OR` với mặt nạ để ép bit thứ `k` thành `1`.
3. **Kiểm tra bit thứ `k`:** `(n & (1U << (k - 1))) != 0` — trả về `1` nếu bit thứ `k` đang bật, `0` nếu tắt.
4. **Đảo bit thứ `k`:** `n ^ (1U << (k - 1))` — `XOR` với `1` tại vị trí `k` để đổi `0 ↔ 1`.

---

## 3. Giải thích các hàm trong code

* **`turn_off_kth_bit(unsigned int n, int k)`**: Tắt bit thứ `k` của `n` về `0`.
* **`turn_on_kth_bit(unsigned int n, int k)`**: Bật bit thứ `k` của `n` lên `1`.
* **`is_kth_bit_set(unsigned int n, int k)`**: Trả về `1` nếu bit thứ `k` đang là `1`, ngược lại trả về `0`.
* **`toggle_kth_bit(unsigned int n, int k)`**: Đảo trạng thái bit thứ `k` của `n`.
* **`main()`**: Đọc `n` và `k`, gọi 4 hàm trên và in kết quả.

---

## 4. Test Cases & Output

*(Định dạng Input: hai số `n k` trên một dòng, với `k` đánh số từ `1` tính từ phải sang trái).*

### Test Case 1:
* **Input:**
```text
20 3
```
* **Output:**
```text
Turn off: 16
Turn on: 20
Is set: 1
Toggle: 16
```

### Test Case 2:
* **Input:**
```text
20 4
```
* **Output:**
```text
Turn off: 20
Turn on: 28
Is set: 0
Toggle: 28
```

### Test Case 3:
* **Input:**
```text
0 1
```
* **Output:**
```text
Turn off: 0
Turn on: 1
Is set: 0
Toggle: 1
```
