# Exercise 13: Round Down to the Previous Power of 2

## 1. Đề bài

> **Binary — 13. Round up to the previous power of 2**
>
> Given a positive integer `n`, compute the largest power of `2` that is less than or equal to `n`.

* **Input:**
  * Line 1: An unsigned integer `n` ($n \ge 1$).
* **Output:** Print the largest power of `2` less than or equal to `n`.

---

## 2. Ý tưởng thuật toán

Lũy thừa lớn nhất của `2` không vượt quá `n` chính là giá trị của **bit `1` có trọng số cao nhất (MSB)** trong biểu diễn nhị phân của `n` (độ phức tạp $O(k)$ với $k$ là số bit `1` của `n`, không gian $O(1)$):

1. Chừng nào `n` còn nhiều hơn một bit `1` (tức `n & (n - 1) != 0`):
   * Xóa đi bit `1` ở ngoài cùng bên phải bằng phép `n = n & (n - 1)`.
2. Khi vòng lặp kết thúc, `n` chỉ còn giữ lại duy nhất bit `1` cao nhất — đó chính là lũy thừa lớn nhất của `2` nhỏ hơn hoặc bằng giá trị ban đầu.

---

## 3. Giải thích các hàm trong code

* **`find_prev_power_of_2(unsigned int n)`**: Lặp xóa dần các bit `1` thấp hơn bằng `n = n & (n - 1)` cho tới khi chỉ còn duy nhất bit `1` cao nhất rồi trả về `n`.
* **`main()`**: Đọc số nguyên không dấu `n`, gọi `find_prev_power_of_2(n)` và in kết quả.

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
16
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
127
```
* **Output:**
```text
64
```
