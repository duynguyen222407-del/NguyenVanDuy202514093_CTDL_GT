# Exercise 30: Solve given set of problems without using multiplication or division operators

## 1. Đề bài

> **Binary — 30. Solve given set of problems without using multiplication or division operators**
>
> Given two integers `a` and `b` ($b > 0$), compute four arithmetic results without using the multiplication (`*`), division (`/`), or modulo (`%`) operators:
> 1. Product `a * b`.
> 2. Power $a^b$.
> 3. Square $a^2$.
> 4. Integer quotient `a / b` (truncated toward zero).

* **Input:**
  * Line 1: Two integers `a` and `b` ($b > 0$).
* **Output:** Print `Multiply`, `Power`, `Square`, and `Divide` results on four separate lines.

---

## 2. Ý tưởng thuật toán

Toàn bộ 4 phép toán đều được xây dựng hoàn toàn bằng phép cộng, phép trừ và dịch bit:

1. **Nhân hai số (`bitwise_multiply`, thuật toán Russian Peasant — $O(\log |b|)$):** Nếu bit cuối của `b` là `1` thì cộng `a` vào kết quả; sau đó nhân đôi `a` (`a <<= 1`) và chia đôi `b` (`b >>= 1`) đến khi `b == 0`.
2. **Tính lũy thừa $a^b$ (`bitwise_power` — $O(\log b \cdot \log(\text{result}))$):** Dùng lũy thừa nhị phân (Binary Exponentiation), thay mọi phép nhân bằng hàm `bitwise_multiply`.
3. **Tính bình phương $a^2$ (`bitwise_square` — $O(\log |a|)$):** Đặt `half = n >> 1`:
   * Nếu `n` chẵn ($n = 2k$): $n^2 = 4k^2 = (\text{square}(k) \ll 2)$.
   * Nếu `n` lẻ ($n = 2k + 1$): $n^2 = 4k^2 + 4k + 1 = (\text{square}(k) \ll 2) + (k \ll 2) + 1$.
4. **Chia lấy nguyên (`bitwise_divide` — $O(32)$):** Dùng chia nhị phân dịch bit từ `i = 31` về `0`, kiểm tra `(a >> i) >= b` rồi trừ `b << i` và bật bit `i` trong thương.

* **Độ phức tạp không gian:** $O(1)$ cho nhân, lũy thừa, chia; $O(\log |a|)$ cho ngăn xếp đệ quy của `bitwise_square`.

---

## 3. Giải thích các hàm trong code

* **`bitwise_multiply(long long a, long long b)`**: Nhân `a` và `b` bằng thuật toán Russian Peasant dùng dịch bit và cộng.
* **`bitwise_power(long long base, long long exp)`**: Tính `base^exp` bằng lũy thừa nhị phân kết hợp `bitwise_multiply`.
* **`bitwise_square(long long n)`**: Tính $n^2$ đệ quy bằng đồng nhất thức $(2k)^2$ và $(2k+1)^2$ chỉ dùng dịch bit và phép cộng.
* **`bitwise_divide(long long dividend, long long divisor)`**: Thực hiện chia nhị phân dịch bit để tìm thương nguyên không dùng toán tử `/`.
* **`main()`**: Đọc `a`, `b`, gọi lần lượt 4 hàm trên và in kết quả.

---

## 4. Test Cases & Output

*(Định dạng Input: hai số nguyên `a b` trên một dòng, với `b > 0`).*

### Test Case 1:
* **Input:**
```text
5 3
```
* **Output:**
```text
Multiply: 15
Power: 125
Square: 25
Divide: 1
```

### Test Case 2:
* **Input:**
```text
12 4
```
* **Output:**
```text
Multiply: 48
Power: 20736
Square: 144
Divide: 3
```

### Test Case 3:
* **Input:**
```text
-7 2
```
* **Output:**
```text
Multiply: -14
Power: 49
Square: 49
Divide: -3
```
