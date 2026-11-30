# Exercise 24: Check if Adjacent Bits are Set in Binary Representation

## 1. Đề bài

> **Binary — 24. Check if adjacent bits are set in binary representation of a given number**
>
> Given an unsigned integer `n`, check if its binary representation contains at least two consecutive `1`-bits.

* **Input:**
  * Line 1: An unsigned integer `n`.
* **Output:** Print `True` if there are at least two adjacent set bits (`11`), otherwise print `False`.

---

## 2. Ý tưởng thuật toán

Ta chỉ cần một phép dịch bit và một phép `AND` với độ phức tạp $O(1)$ thời gian và $O(1)$ không gian:

1. Dịch phải `n` đi `1` bit (`n >> 1`). Khi đó, bit ở vị trí `i + 1` của `n` được dời xuống vị trí `i`.
2. Thực hiện phép `n & (n >> 1)`:
   * Nếu tồn tại hai bit `1` đứng cạnh nhau tại vị trí `i + 1` và `i`, thì tại vị trí `i` cả `n` và `n >> 1` đều có bit `1`, khiến kết quả khác `0`.
   * Ngược lại, nếu không có cặp bit `1` kề nhau nào thì `n & (n >> 1) == 0`.

---

## 3. Giải thích các hàm trong code

* **`check_adjacent_bits(unsigned int n)`**: Trả về `1` nếu `(n & (n >> 1)) != 0` (tồn tại hai bit `1` liên tiếp), ngược lại trả về `0`.
* **`main()`**: Đọc số nguyên không dấu `n`, gọi `check_adjacent_bits(n)` rồi in `True` hoặc `False`.

---

## 4. Test Cases & Output

*(Định dạng Input: một số nguyên không dấu `n`).*

### Test Case 1:
* **Input:**
```text
67
```
* **Output:**
```text
True
```

### Test Case 2:
* **Input:**
```text
10
```
* **Output:**
```text
False
```

### Test Case 3:
* **Input:**
```text
3
```
* **Output:**
```text
True
```
