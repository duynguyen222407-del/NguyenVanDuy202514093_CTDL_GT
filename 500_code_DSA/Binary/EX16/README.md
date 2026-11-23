# Exercise 16: Reverse Bits of a Given Integer

## 1. Đề bài

> **Binary — 16. Reverse Bits of a given Integer**
>
> Given an unsigned 32-bit integer `n`, reverse all 32 bits of its binary representation and return the resulting unsigned integer.

* **Input:**
  * Line 1: An unsigned 32-bit integer `n`.
* **Output:** Print the unsigned 32-bit integer obtained by reversing the 32 bits of `n`.

---

## 2. Ý tưởng thuật toán

Ta duyệt đúng 32 vòng lặp để trích từng bit từ phải sang trái của `n` và ghép vào kết quả `result` từ trái sang phải với độ phức tạp $O(1)$ (cố định 32 bước) và không gian $O(1)$:

1. Khởi tạo `result = 0`.
2. Lặp 32 lần (`i = 0` đến `31`):
   * Dịch trái `result` đi 1 bit và gắn bit cuối cùng của `n` vào vị trí thấp nhất: `result = (result << 1) | (n & 1U)`.
   * Dịch phải `n` đi 1 bit (`n >>= 1`) để chuyển sang bit kế tiếp.
3. Trả về `result`.

---

## 3. Giải thích các hàm trong code

* **`reverse_bits(unsigned int n)`**: Duyệt đủ 32 bit của `n`, lần lượt đẩy bit cuối của `n` vào `result` để tạo số đảo ngược 32-bit.
* **`main()`**: Đọc số nguyên không dấu `n`, gọi `reverse_bits(n)` và in kết quả.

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
