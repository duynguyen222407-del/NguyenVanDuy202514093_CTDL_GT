# Exercise 8: Compute parity of a number using lookup table

## 1. Đề bài

> **Binary — 8. Compute parity of a number using lookup table**
>
> Given a 32-bit unsigned integer `n`, compute its parity (`Odd` if the number of set bits is odd, `Even` if the number of set bits is even) in $O(1)$ time using a precomputed lookup table.

* **Input:**
  * Line 1: A 32-bit unsigned integer `n`.
* **Output:** Print `Odd` if `n` has odd parity, or `Even` if `n` has even parity.

---

## 2. Ý tưởng thuật toán

Thay vì đếm từng bit của số 32-bit, ta dùng **bảng tra cứu (lookup table)** kích thước `256` lưu sẵn tính chẵn lẻ cho mọi giá trị 8-bit (`0..255`):

1. **Khởi tạo bảng tra cứu:** `table[0] = 0`, và với mỗi `i` từ `1` đến `255`, tính `table[i] = (i & 1) ^ table[i >> 1]` (tính chẵn lẻ của `i` bằng bit cuối `XOR` với tính chẵn lẻ của `i >> 1`).
2. **Gấp 32 bit về 8 bit bằng phép `XOR`:** Vì phép `XOR` bảo toàn tính chẵn lẻ tổng số bit `1` giữa hai nửa:
   * `n ^= n >> 16` gộp 16 bit cao vào 16 bit thấp.
   * `n ^= n >> 8` gộp 8 bit tiếp theo vào 8 bit thấp nhất.
3. **Tra bảng trong $O(1)$:** Lấy `table[n & 0xFFU]` cho ra ngay kết quả parity (`1` là `Odd`, `0` là `Even`).

* **Độ phức tạp:** $O(1)$ cho mỗi truy vấn sau bước tiền xử lý hằng số $256$ phần tử; không gian phụ $O(1)$ (`256` phần tử cố định).

---

## 3. Giải thích các hàm trong code

* **`build_parity_table(int table[])`**: Khởi tạo mảng tra cứu `256` phần tử chứa parity của mọi số nguyên 8-bit từ `0` đến `255`.
* **`find_parity(unsigned int n, int table[])`**: Gấp `n` từ 32 bit xuống 8 bit bằng hai phép `XOR` dịch phải rồi tra kết quả trong `table[n & 0xFFU]`.
* **`main()`**: Khởi tạo bảng tra cứu, đọc `n`, gọi `find_parity(n, table)` và in `Odd` hoặc `Even`.

---

## 4. Test Cases & Output

*(Định dạng Input: một số nguyên không dấu 32-bit `n`).*

### Test Case 1:
* **Input:**
```text
31
```
* **Output:**
```text
Odd
```

### Test Case 2:
* **Input:**
```text
20
```
* **Output:**
```text
Even
```

### Test Case 3:
* **Input:**
```text
2147483649
```
* **Output:**
```text
Even
```
