# Exercise 14: Swap individual bits at given position in an integer

## 1. Đề bài

> **Binary — 14. Swap individual bits at given position in an integer**
>
> Given a 32-bit unsigned integer `n` and two 0-based bit positions `p` and `q` ($0 \le p, q \le 31$, counting from the rightmost bit), swap the bits at positions `p` and `q` in `n`.

* **Input:**
  * Line 1: An unsigned integer `n` and two integers `p`, `q` ($0 \le p, q \le 31$).
* **Output:** Print the unsigned integer obtained after swapping the bits at positions `p` and `q`.

---

## 2. Ý tưởng thuật toán

Ta kiểm tra giá trị hai bit tại vị trí `p` và `q` bằng `((n >> p) & 1U)` và `((n >> q) & 1U)`:

* Nếu hai bit giống nhau (cùng `0` hoặc cùng `1`, kể cả khi `p == q`), việc hoán đổi không làm thay đổi `n`.
* Nếu hai bit khác nhau (một bit `0` và một bit `1`), việc hoán đổi tương đương với việc **đảo (toggle)** cả hai bit đó. Ta tạo mặt nạ `mask = (1U << p) | (1U << q)` rồi thực hiện `n ^= mask`.

* **Độ phức tạp:** Thời gian $O(1)$, không gian $O(1)$.

---

## 3. Giải thích các hàm trong code

* **`swap_bits(unsigned int n, int p, int q)`**: So sánh bit tại vị trí `p` và `q` của `n`; nếu khác nhau thì `XOR` `n` với `(1U << p) | (1U << q)` để hoán đổi hai bit, rồi trả về giá trị mới.
* **`main()`**: Đọc `n`, `p`, `q`, gọi `swap_bits(n, p, q)` và in kết quả.

---

## 4. Test Cases & Output

*(Định dạng Input: ba số `n p q` trên một dòng, với `p` và `q` đánh số từ `0` tính từ phải sang trái).*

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
15 1 3
```
* **Output:**
```text
15
```
