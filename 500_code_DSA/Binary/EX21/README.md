# Exercise 21: Swap Adjacent Bits of a Number

## 1. Đề bài

> **Binary — 21. Swap Adjacent Bits of a Number**
>
> Given an unsigned 32-bit integer `n`, swap every pair of adjacent bits (bit 0 with bit 1, bit 2 with bit 3, and so on) in its binary representation.

* **Input:**
  * Line 1: An unsigned integer `n`.
* **Output:** Print the unsigned integer obtained after swapping all pairs of adjacent bits.

---

## 2. Ý tưởng thuật toán

Ta dùng hai mặt nạ bit chuẩn 32-bit kết hợp phép dịch trái/phải 1 bit để hoán đổi đồng thời tất cả các cặp bit kề nhau trong $O(1)$ thời gian và $O(1)$ không gian:

1. **Tách các bit ở vị trí lẻ** ($1, 3, 5, \dots, 31$) bằng mặt nạ `0xAAAAAAAAU` (`10101010...1010`), sau đó dịch phải `1` bit (`>> 1`) để đưa sang vị trí chẵn kế bên.
2. **Tách các bit ở vị trí chẵn** ($0, 2, 4, \dots, 30$) bằng mặt nạ `0x55555555U` (`01010101...0101`), sau đó dịch trái `1` bit (`<< 1`) để đưa sang vị trí lẻ kế bên.
3. Gộp hai kết quả bằng phép `OR` (`|`):
   * `((n & 0xAAAAAAAAU) >> 1) | ((n & 0x55555555U) << 1)`.

---

## 3. Giải thích các hàm trong code

* **`swap_adjacent_bits(unsigned int n)`**: Tách nhóm bit vị trí lẻ dịch phải 1 bit và nhóm bit vị trí chẵn dịch trái 1 bit, sau đó kết hợp bằng phép `|` và trả về kết quả.
* **`main()`**: Đọc số nguyên không dấu `n`, gọi `swap_adjacent_bits(n)` và in kết quả.

---

## 4. Test Cases & Output

*(Định dạng Input: một số nguyên không dấu `n`).*

### Test Case 1:
* **Input:**
```text
23
```
* **Output:**
```text
43
```

### Test Case 2:
* **Input:**
```text
10
```
* **Output:**
```text
5
```

### Test Case 3:
* **Input:**
```text
1
```
* **Output:**
```text
2
```
