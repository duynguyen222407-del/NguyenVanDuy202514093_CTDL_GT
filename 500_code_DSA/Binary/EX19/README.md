# Exercise 19: Swap Two Bits at Given Positions in an Integer

## 1. Đề bài

> **Binary — 19. Swap two bits at given position in an integer**
>
> Given an unsigned integer `n` and two 0-based bit positions `p` and `q`, swap the bits at positions `p` and `q` in the binary representation of `n`.

* **Input:**
  * Line 1: Three integers `n p q`, where `n` is an unsigned integer and `p`, `q` are 0-based bit positions (`0 <= p, q < 32`).
* **Output:** Print the unsigned integer obtained after swapping bits at positions `p` and `q`.

---

## 2. Ý tưởng thuật toán

Ta kiểm tra giá trị của hai bit ở vị trí `p` và `q` rồi đảo đồng thời hai bit nếu chúng khác nhau với độ phức tạp $O(1)$ thời gian và $O(1)$ không gian:

1. Lấy giá trị bit tại vị trí `p`: `(n >> p) & 1U`.
2. Lấy giá trị bit tại vị trí `q`: `(n >> q) & 1U`.
3. Nếu hai bit giống nhau (`0-0` hoặc `1-1`), hoán đổi không làm thay đổi giá trị `n`.
4. Nếu hai bit khác nhau (`0-1` hoặc `1-0`), chỉ cần đảo cả hai bit bằng phép `XOR` với mặt nạ `(1U << p) | (1U << q)`:
   * `n = n ^ ((1U << p) | (1U << q))`.

---

## 3. Giải thích các hàm trong code

* **`swap_bits(unsigned int n, int p, int q)`**: So sánh bit thứ `p` và bit thứ `q` của `n`; nếu khác nhau thì dùng phép `XOR` để đảo đồng thời hai vị trí bit đó rồi trả về `n`.
* **`main()`**: Đọc `n`, `p`, `q`, gọi `swap_bits(n, p, q)` và in ra giá trị sau khi hoán đổi.

---

## 4. Test Cases & Output

*(Định dạng Input: ba số `n p q` trên một dòng).*

### Test Case 1:
* **Input:**
```text
31 2 6
```
* **Output:**
```text
91
```

### Test Case 2:
* **Input:**
```text
28 0 3
```
* **Output:**
```text
21
```

### Test Case 3:
* **Input:**
```text
10 1 3
```
* **Output:**
```text
10
```
