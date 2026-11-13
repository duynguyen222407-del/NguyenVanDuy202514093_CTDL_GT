# Exercise 7: Brian Kernighan's Algorithm to Count Set Bits in an Integer

## 1. Đề bài

> **Binary — 7. Brian Kernighan’s Algorithm to count set bits in an integer**
>
> Given an unsigned integer `n`, efficiently count the total number of set bits (`1`s) in its binary representation using Brian Kernighan's algorithm.

* **Input:**
  * Line 1: An unsigned integer `n`.
* **Output:** Print a single integer representing the number of `1`-bits in `n`.

---

## 2. Ý tưởng thuật toán

Thay vì duyệt qua toàn bộ 32 bit của số nguyên, **thuật toán Brian Kernighan** chỉ lặp đúng bằng **số bit `1`** của `n` (độ phức tạp $O(k)$ với $k$ là số bit `1`, không gian $O(1)$):

1. Khởi tạo bộ đếm `cnt = 0`.
2. Nhận xét quan trọng: phép toán `n & (n - 1)` luôn xóa đi đúng **bit `1` nằm ở ngoài cùng bên phải** của `n` (vì `n - 1` đảo ngược tất cả các bit từ bit `1` cuối cùng trở về bên phải).
3. Lặp chừng nào `n != 0`:
   * Thực hiện `n = n & (n - 1)`.
   * Tăng `cnt += 1`.
4. Khi `n == 0`, `cnt` chính là tổng số bit `1` trong `n`.

---

## 3. Giải thích các hàm trong code

* **`count_set_bits(unsigned int n)`**: Dùng vòng lặp `while (n)` liên tục xóa bit `1` ngoài cùng bên phải bằng `n = n & (n - 1)` và đếm số lần lặp vào biến `cnt`.
* **`main()`**: Đọc số nguyên không dấu `n`, gọi `count_set_bits(n)` rồi in ra kết quả.

---

## 4. Test Cases & Output

*(Định dạng Input: một số nguyên không dấu `n`).*

### Test Case 1:
* **Input:**
```text
29
```
* **Output:**
```text
4
```

### Test Case 2:
* **Input:**
```text
0
```
* **Output:**
```text
0
```

### Test Case 3:
* **Input:**
```text
255
```
* **Output:**
```text
8
```
