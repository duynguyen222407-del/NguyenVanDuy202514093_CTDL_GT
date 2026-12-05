# Exercise 26: Find two duplicate elements in an limited range array (using XOR)

## 1. Đề bài

> **Binary — 26. Find two duplicate elements in an limited range array (using XOR)**
>
> Given an integer array of size $n + 2$ containing elements in the range `1` to `n`, where every number from `1` to `n` appears once except for two distinct numbers that appear twice, find the two duplicate elements in linear time and constant extra space using XOR.

* **Input:**
  * Line 1: An integer `num_element` ($= n + 2$), representing the length of the array.
  * Line 2: `num_element` integers in the range `[1, n]`.
* **Output:** Print the two duplicate elements in ascending order separated by a space.

---

## 2. Ý tưởng thuật toán

Ta kết hợp mảng đầu vào `arr[0..n+1]` cùng dãy chuẩn `1..n` và sử dụng phép `XOR` tương tự bài toán tìm hai phần tử xuất hiện lẻ lần:

1. Tính `xor_val` bằng cách `XOR` toàn bộ phần tử trong `arr` và toàn bộ các số từ `1` đến `n` (với `n = num_element - 2`):
   * Các số không bị trùng xuất hiện 1 lần trong `arr` và 1 lần trong `1..n` (tổng 2 lần) nên tự triệt tiêu.
   * Hai số bị trùng `x`, `y` xuất hiện 2 lần trong `arr` và 1 lần trong `1..n` (tổng 3 lần), nên `xor_val = x ^ y`.
2. Tách bit `1` ngoài cùng bên phải của `xor_val` bằng `diff_bit = u & (~u + 1U)`. Tại bit này, `x` và `y` chắc chắn khác nhau.
3. Chia cả `arr` lẫn dãy `1..n` thành 2 nhóm dựa trên `diff_bit` và `XOR` riêng từng nhóm để tách ra chính xác `x` và `y`.
4. Sắp xếp `x <= y` rồi in kết quả.

* **Độ phức tạp:** Thời gian $O(n)$, không gian phụ $O(1)$.

---

## 3. Giải thích các hàm trong code

* **`find_two_duplicates(int arr[], int num_element)`**: Tính `XOR` của mảng và dãy `1..n`, tìm bit phân biệt `diff_bit`, tách thành 2 nhóm để khôi phục hai phần tử trùng lặp `x`, `y` và in theo thứ tự tăng dần.
* **`main()`**: Đọc `num_element` và mảng `arr`, sau đó gọi `find_two_duplicates(arr, num_element)`.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n + 2$, dòng 2 là các phần tử trong đoạn $[1, n]$).*

### Test Case 1:
* **Input:**
```text
7
4 3 5 2 4 1 2
```
* **Output:**
```text
2 4
```

### Test Case 2:
* **Input:**
```text
6
1 2 3 4 1 3
```
* **Output:**
```text
1 3
```

### Test Case 3:
* **Input:**
```text
4
2 1 1 2
```
* **Output:**
```text
1 2
```
