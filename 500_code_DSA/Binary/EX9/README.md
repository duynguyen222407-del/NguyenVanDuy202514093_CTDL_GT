# Exercise 9: Count Set Bits Using a Lookup Table

## 1. Đề bài

> **Binary — 9. Count set bits using lookup table**
>
> Given an unsigned 32-bit integer `n`, efficiently count the total number of set bits (`1`s) in its binary representation in $O(1)$ time using a precomputed lookup table.

* **Input:**
  * Line 1: An unsigned integer `n`.
* **Output:** Print a single integer representing the number of `1`-bits in `n`.

---

## 2. Ý tưởng thuật toán

Ta xây dựng trước bảng tra cứu `table[256]` lưu số bit `1` của mọi giá trị 8-bit (`0` đến `255`), nhờ đó đếm bit của số 32-bit trong thời gian $O(1)$ (4 lần tra bảng) và không gian $O(1)$ (mảng cố định 256 phần tử):

1. **Khởi tạo bảng tra cứu:**
   * `table[0] = 0`.
   * Với mọi `i` từ `1` đến `255`: `table[i] = (i & 1) + table[i >> 1]` (bit cuối cùng của `i` cộng với số bit `1` của `i / 2`).
2. **Đếm số bit `1` của `n`:** Chia số 32-bit `n` thành 4 byte liên tiếp bằng mặt nạ `0xff`, tra bảng từng byte rồi cộng tổng lại:
   * `table[n & 0xff] + table[(n >> 8) & 0xff] + table[(n >> 16) & 0xff] + table[(n >> 24) & 0xff]`.

---

## 3. Giải thích các hàm trong code

* **`build_lookup_table(int table[])`**: Tính trước số bit `1` cho tất cả 256 giá trị 8-bit từ `0` đến `255`.
* **`count_set_bits(unsigned int n, int table[])`**: Tách 4 byte của `n`, tra giá trị trong `table[]` và trả về tổng số bit `1`.
* **`main()`**: Dựng bảng tra cứu, đọc số nguyên không dấu `n`, gọi `count_set_bits(n, table)` rồi in kết quả.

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
1023
```
* **Output:**
```text
10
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
