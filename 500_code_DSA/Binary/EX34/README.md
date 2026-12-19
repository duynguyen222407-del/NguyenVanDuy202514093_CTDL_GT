# Exercise 34: Find Square of a Number Without Using Multiplication and Division Operators

## 1. Đề bài

> **Binary — 34. Find square of a number without using multiplication and division operator | 3 methods**
>
> Given an integer `n`, find its square ($n^2$) without using the multiplication (`*`), division (`/`), or `pow()` operators.

* **Input:**
  * Line 1: An integer `n`.
* **Output:** Print a single integer representing $n^2$.

---

## 2. Ý tưởng thuật toán

Ta dùng phép dịch bit kết hợp đệ quy theo tính chẵn/lẻ của `n` với độ phức tạp thời gian $O(\log |n|)$ và không gian $O(\log |n|)$:

1. Nếu `n < 0`, đổi dấu `n = -n` vì $(-n)^2 = n^2$.
2. **Trường hợp cơ sở:** Nếu `n == 0`, trả về `0`.
3. Đặt `half = n >> 1` (tức $\lfloor n / 2 \rfloor$):
   * **Nếu `n` chẵn** ($n = 2 \cdot \text{half}$): $n^2 = 4 \cdot \text{half}^2 = \text{find\_square}(\text{half}) \ll 2$.
   * **Nếu `n` lẻ** ($n = 2 \cdot \text{half} + 1$): $n^2 = 4 \cdot \text{half}^2 + 4 \cdot \text{half} + 1 = (\text{find\_square}(\text{half}) \ll 2) + (\text{half} \ll 2) + 1$.
4. Nhờ chỉ dùng dịch bit (`>> 1`, `<< 2`) và phép cộng, thuật toán hoàn toàn không cần đến phép nhân hay phép chia.

---

## 3. Giải thích các hàm trong code

* **`find_square(long long n)`**: Tính $n^2$ bằng đệ quy dịch bit theo công thức chẵn/lẻ mà không sử dụng toán tử `*` hay `/`.
* **`main()`**: Đọc số nguyên `n`, gọi `find_square(n)` và in kết quả ra màn hình.

---

## 4. Test Cases & Output

*(Định dạng Input: một số nguyên `n`).*

### Test Case 1:
* **Input:**
```text
8
```
* **Output:**
```text
64
```

### Test Case 2:
* **Input:**
```text
-9
```
* **Output:**
```text
81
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
