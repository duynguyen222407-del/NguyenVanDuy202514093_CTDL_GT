# Exercise 3: Bit Hacks — Part 3 (Playing with rightmost set bit of a number)

## 1. Đề bài

> **Binary — 3. Bit Hacks — Part 3 (Playing with rightmost set bit of a number)**
>
> Given a 32-bit unsigned integer `n`, perform four bitwise operations involving its rightmost set bit:
> 1. Unset (turn off) the rightmost set bit of `n`.
> 2. Check whether `n` is a power of 2.
> 3. Find the 1-based position of the rightmost set bit (return `0` if `n == 0`).
> 4. Compute the parity of `n` (`Odd` if the count of set bits is odd, `Even` otherwise).

* **Input:**
  * Line 1: A 32-bit unsigned integer `n`.
* **Output:** Print the result of unsetting the rightmost set bit, whether `n` is a power of 2 (`True`/`False`), the 1-based position of the rightmost set bit, and the parity (`Odd`/`Even`) on four separate lines.

---

## 2. Ý tưởng thuật toán

Trọng tâm của các bài toán này là hai phép toán kinh điển với bit `1` ngoài cùng bên phải (Rightmost Set Bit):

1. **Tắt bit `1` ngoài cùng bên phải (`n & (n - 1U)`):** Khi trừ `1`, bit `1` ngoài cùng bên phải đổi thành `0` và toàn bộ các bit `0` phía sau nó đổi thành `1`; phép `AND` với `n` sẽ xóa đúng bit `1` đó trong $O(1)$.
2. **Kiểm tra lũy thừa của 2:** Một số dương là lũy thừa của 2 khi và chỉ khi nó có đúng một bit `1`, tức `n != 0 && (n & (n - 1U)) == 0`. Độ phức tạp $O(1)$.
3. **Tìm vị trí bit `1` ngoài cùng bên phải:** Dùng `n & (~n + 1U)` để tách riêng bit `1` ngoài cùng bên phải, sau đó dịch phải và đếm số bước cho đến khi bằng `0`. Độ phức tạp $O(\log n)$ (tối đa 32 bước).
4. **Tính tính chẵn lẻ (Parity) bằng thuật toán Brian Kernighan:** Lặp `n = n & (n - 1U)` để xóa lần lượt từng bit `1`, mỗi lần đảo biến `parity ^= 1`. Độ phức tạp $O(k)$ với $k$ là số bit `1` của `n` (tối đa 32 bước), không gian $O(1)$.

---

## 3. Giải thích các hàm trong code

* **`unset_rightmost_set_bit(unsigned int n)`**: Trả về `n & (n - 1U)` để tắt bit `1` ngoài cùng bên phải của `n`.
* **`is_power_of_two(unsigned int n)`**: Trả về `1` nếu `n` khác `0` và `n & (n - 1U) == 0`, ngược lại trả về `0`.
* **`rightmost_set_bit_pos(unsigned int n)`**: Trả về `0` nếu `n == 0`; ngược lại tách bit `1` ngoài cùng bên phải bằng `n & (~n + 1U)` và đếm vị trí tính từ `1` từ phải sang trái.
* **`find_parity(unsigned int n)`**: Lặp xóa dần bit `1` ngoài cùng bên phải và đảo `parity` để trả về `1` (lẻ) hoặc `0` (chẵn).
* **`main()`**: Đọc số nguyên không dấu `n`, gọi 4 hàm trên và in kết quả theo đúng định dạng.

---

## 4. Test Cases & Output

*(Định dạng Input: một số nguyên không dấu `n`).*

### Test Case 1:
* **Input:**
```text
20
```
* **Output:**
```text
Unset rightmost: 16
Power of 2: False
Rightmost position: 3
Parity: Even
```

### Test Case 2:
* **Input:**
```text
16
```
* **Output:**
```text
Unset rightmost: 0
Power of 2: True
Rightmost position: 5
Parity: Odd
```

### Test Case 3:
* **Input:**
```text
0
```
* **Output:**
```text
Unset rightmost: 0
Power of 2: False
Rightmost position: 0
Parity: Even
```
