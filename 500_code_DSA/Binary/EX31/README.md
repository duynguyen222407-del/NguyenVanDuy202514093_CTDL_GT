# Exercise 31: Reverse Bits of an integer using lookup table

## 1. Đề bài

> **Binary — 31. Reverse Bits of an integer using lookup table**
>
> Given a 32-bit unsigned integer `n`, reverse all 32 of its bits in $O(1)$ time using a precomputed 8-bit lookup table.

* **Input:**
  * Line 1: A 32-bit unsigned integer `n`.
* **Output:** Print the 32-bit unsigned integer formed by reversing the 32 bits of `n`.

---

## 2. Ý tưởng thuật toán

Ta tiền xử lý một **bảng tra cứu `table[256]`** lưu giá trị đảo ngược 8 bit cho mọi byte từ `0` đến `255`:

1. **Xây dựng bảng tra cứu:** `table[0] = 0`; với mỗi `i` từ `1` đến `255`, quy hoạch động theo công thức `table[i] = (table[i >> 1] >> 1) | ((i & 1) << 7)`. Cụ thể, đảo 7 bit cao của `i` chính là `table[i >> 1] >> 1`, còn bit thấp nhất `i & 1` được đẩy lên bit cao nhất (vị trí `7`).
2. **Đảo số 32-bit trong $O(1)$:** Tách `n` thành 4 byte (`n & 0xFF`, `(n >> 8) & 0xFF`, `(n >> 16) & 0xFF`, `(n >> 24) & 0xFF`), tra giá trị đảo của từng byte trong `table` rồi hoán đổi thứ tự 4 byte bằng dịch trái `24`, `16`, `8`, `0` và ghép bằng phép `OR`.

* **Độ phức tạp:** Thời gian $O(1)$ cho mỗi lần đảo sau tiền xử lý 256 phần tử, không gian phụ $O(1)$.

---

## 3. Giải thích các hàm trong code

* **`build_reverse_table(unsigned int table[])`**: Tạo bảng tra cứu 256 phần tử chứa kết quả đảo ngược 8 bit cho mọi số nguyên từ `0` đến `255`.
* **`reverse_bits(unsigned int n, unsigned int table[])`**: Tách `n` thành 4 byte, tra bảng đảo từng byte và ghép theo thứ tự ngược lại để trả về số 32-bit đã đảo bit.
* **`main()`**: Khởi tạo bảng tra cứu, đọc số nguyên không dấu `n`, gọi `reverse_bits(n, table)` và in kết quả.

---

## 4. Test Cases & Output

*(Định dạng Input: một số nguyên không dấu 32-bit `n`).*

### Test Case 1:
* **Input:**
```text
1
```
* **Output:**
```text
2147483648
```

### Test Case 2:
* **Input:**
```text
43261596
```
* **Output:**
```text
964176192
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
