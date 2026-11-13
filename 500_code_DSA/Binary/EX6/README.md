# Exercise 6: Bit Hacks — Part 6 (Random Problems)

## 1. Đề bài

> **Binary — 6. Bit Hacks — Part 6 (Random Problems)**
>
> Given a 32-bit unsigned integer `n`, solve four classic bitwise problems:
> 1. Check whether `n` is a power of 4.
> 2. Check whether `n` is a power of 8.
> 3. Compute $\lfloor \log_2(n) \rfloor$ (return `-1` if `n == 0`).
> 4. Swap every pair of adjacent bits in `n`.

* **Input:**
  * Line 1: A 32-bit unsigned integer `n`.
* **Output:** Print whether `n` is a power of 4 (`True`/`False`), whether `n` is a power of 8 (`True`/`False`), $\lfloor \log_2(n) \rfloor$, and the integer obtained after swapping all adjacent bit pairs on four separate lines.

---

## 2. Ý tưởng thuật toán

Cả 4 bài toán đều tận dụng mặt nạ bit (bitmask) và phép dịch bit với không gian phụ $O(1)$:

1. **Kiểm tra lũy thừa của 4 ($O(1)$):** Số `n` là lũy thừa của 4 khi và chỉ khi nó là lũy thừa của 2 (`n != 0 && (n & (n - 1U)) == 0`) và bit `1` duy nhất nằm ở vị trí chẵn `0, 2, 4, ..., 30`, kiểm tra bằng mặt nạ `0x55555555U` (`0101...0101`).
2. **Kiểm tra lũy thừa của 8 ($O(1)$):** Tương tự, `n` phải là lũy thừa của 2 và bit `1` duy nhất nằm ở vị trí chia hết cho 3 (`0, 3, 6, ..., 30`), kiểm tra bằng mặt nạ `0x49249249U`.
3. **Tính $\lfloor \log_2(n) \rfloor$ ($O(\log n)$, tối đa 32 bước):** Với `n > 0`, dịch phải `n >>= 1` liên tục và đếm số lần dịch cho đến khi `n == 0`.
4. **Hoán đổi từng cặp bit kề nhau ($O(1)$):** Tách tất cả các bit ở vị trí lẻ bằng `n & 0xAAAAAAAAU` rồi dịch phải 1 bit; tách các bit ở vị trí chẵn bằng `n & 0x55555555U` rồi dịch trái 1 bit; cuối cùng ghép lại bằng phép `OR`.

---

## 3. Giải thích các hàm trong code

* **`is_power_of_four(unsigned int n)`**: Kiểm tra `n` là lũy thừa của 2 và bit `1` khớp với mặt nạ `0x55555555U`.
* **`is_power_of_eight(unsigned int n)`**: Kiểm tra `n` là lũy thừa của 2 và bit `1` khớp với mặt nạ `0x49249249U`.
* **`log2_floor(unsigned int n)`**: Trả về `-1` nếu `n == 0`, ngược lại đếm số lần dịch phải `n` đến khi bằng `0` để lấy $\lfloor \log_2(n) \rfloor$.
* **`swap_adjacent_bits(unsigned int n)`**: Hoán đổi mọi cặp bit kề nhau bằng `((n & 0xAAAAAAAAU) >> 1) | ((n & 0x55555555U) << 1)`.
* **`main()`**: Đọc `n`, gọi 4 hàm trên và in kết quả tương ứng.

---

## 4. Test Cases & Output

*(Định dạng Input: một số nguyên không dấu `n`).*

### Test Case 1:
* **Input:**
```text
64
```
* **Output:**
```text
Power of 4: True
Power of 8: True
Floor log2: 6
Swap adjacent bits: 128
```

### Test Case 2:
* **Input:**
```text
8
```
* **Output:**
```text
Power of 4: False
Power of 8: True
Floor log2: 3
Swap adjacent bits: 4
```

### Test Case 3:
* **Input:**
```text
23
```
* **Output:**
```text
Power of 4: False
Power of 8: False
Floor log2: 4
Swap adjacent bits: 43
```
