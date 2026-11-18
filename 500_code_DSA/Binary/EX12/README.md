# Exercise 12: Round Up to the Next Highest Power of 2

## 1. Đề bài

> **Binary — 12. Round up to the next highest power of 2**
>
> Given a positive integer `n`, compute the smallest power of `2` that is greater than or equal to `n`.

* **Input:**
  * Line 1: An unsigned integer `n`.
* **Output:** Print the smallest power of `2` greater than or equal to `n`.

---

## 2. Ý tưởng thuật toán

Ta dùng phép toán xóa bit `1` ngoài cùng bên phải `n & (n - 1)` kết hợp dịch trái 1 bit với độ phức tạp $O(k)$ ($k$ là số bit `1` của `n - 1`) và không gian $O(1)$:

1. Nếu `n <= 1`, kết quả là `1` ($2^0 = 1$).
2. Giảm `n = n - 1` để xử lý đúng trường hợp `n` vốn đã là lũy thừa của `2` (ví dụ `16` vẫn giữ nguyên là `16`).
3. Lặp khi `n & (n - 1) != 0`: gán `n = n & (n - 1)` để xóa hết các bit `1` bên phải, chỉ giữ lại duy nhất bit `1` cao nhất (MSB).
4. Dịch trái 1 bit (`n << 1`) để nhân đôi lên lũy thừa kế tiếp của `2`.

---

## 3. Giải thích các hàm trong code

* **`find_next_power_of_2(unsigned int n)`**: Xử lý trường hợp `n <= 1`, giảm `n` đi `1`, xóa các bit `1` thấp hơn để giữ lại bit cao nhất rồi trả về `n << 1`.
* **`main()`**: Đọc số nguyên không dấu `n`, gọi `find_next_power_of_2(n)` và in kết quả.

---

## 4. Test Cases & Output

*(Định dạng Input: một số nguyên không dấu `n`).*

### Test Case 1:
* **Input:**
```text
20
```
* **Output:**
```text
32
```

### Test Case 2:
* **Input:**
```text
16
```
* **Output:**
```text
16
```

### Test Case 3:
* **Input:**
```text
1
```
* **Output:**
```text
1
```
