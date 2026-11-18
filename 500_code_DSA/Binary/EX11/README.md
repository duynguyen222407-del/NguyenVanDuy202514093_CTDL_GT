# Exercise 11: Multiply 16-bit integers using 8-bit multiplier

## 1. Đề bài

> **Binary — 11. Multiply 16-bit integers using 8-bit multiplier**
>
> Given two 16-bit unsigned integers `m` and `n` ($0 \le m, n \le 65535$), compute their 32-bit product using only an 8-bit multiplier (which multiplies two 8-bit unsigned integers to produce a 16-bit result) together with bitwise shifts and additions.

* **Input:**
  * Line 1: Two 16-bit unsigned integers `m` and `n`.
* **Output:** Print the 32-bit unsigned product `m * n`.

---

## 2. Ý tưởng thuật toán

Ta tách mỗi số 16-bit thành hai nửa 8-bit (byte cao và byte thấp):

$$m = m_{\text{high}} \cdot 2^8 + m_{\text{low}}, \quad n = n_{\text{high}} \cdot 2^8 + n_{\text{low}}$$

trong đó `low = x & 0xFF` và `high = x >> 8`. Khi đó tích 32-bit được khai triển thành 4 phép nhân 8-bit:

$$m \times n = (m_{\text{high}} \cdot n_{\text{high}}) \cdot 2^{16} + (m_{\text{high}} \cdot n_{\text{low}} + m_{\text{low}} \cdot n_{\text{high}}) \cdot 2^8 + (m_{\text{low}} \cdot n_{\text{low}})$$

Chuyển các phép nhân với $2^8$ và $2^{16}$ thành phép dịch trái `<< 8` và `<< 16` trên kiểu `uint32_t`. Ngay cả ở giá trị lớn nhất $65535 \times 65535 = 4294836225 < 2^{32}$, mọi phép tính trung gian đều không bị tràn số.

* **Độ phức tạp:** Thời gian $O(1)$, không gian $O(1)$.

---

## 3. Giải thích các hàm trong code

* **`multiply_8bit(uint8_t a, uint8_t b)`**: Bộ nhân 8-bit cơ sở, nhân hai số `uint8_t` và trả về tích 16-bit kiểu `uint16_t`.
* **`multiply_16bit(uint16_t m, uint16_t n)`**: Tách `m`, `n` thành các byte cao/thấp, gọi `multiply_8bit` 4 lần để tính các tích thành phần `p1, p2, p3, p4`, sau đó dịch bit và cộng lại thành kết quả `uint32_t`.
* **`main()`**: Đọc hai số nguyên 16-bit không dấu, gọi `multiply_16bit` và in kết quả.

---

## 4. Test Cases & Output

*(Định dạng Input: hai số nguyên không dấu 16-bit `m n` trên một dòng).*

### Test Case 1:
* **Input:**
```text
23472 2600
```
* **Output:**
```text
61027200
```

### Test Case 2:
* **Input:**
```text
65535 65535
```
* **Output:**
```text
4294836225
```

### Test Case 3:
* **Input:**
```text
0 12345
```
* **Output:**
```text
0
```
