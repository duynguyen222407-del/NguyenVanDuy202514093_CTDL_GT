# Exercise 18: Find Two Odd Occurring Elements in an Array Without Extra Space

## 1. Đề bài

> **Binary — 18. Find two odd occurring element in an array without using any extra space**
>
> Given an integer array in which every element occurs an even number of times except for two elements that occur an odd number of times, find those two odd occurring elements in linear time and constant space.

* **Input:**
  * Line 1: An integer $n$, representing the number of elements in the array.
  * Line 2: $n$ integers of the array.
* **Output:** Print the two odd occurring elements in ascending order separated by a space.

---

## 2. Ý tưởng thuật toán

Ta tận dụng tính chất phép `XOR` (`a ^ a = 0` và `a ^ 0 = a`) để giải trong $O(n)$ thời gian và $O(1)$ không gian phụ:

1. Tính `xor_val` bằng cách `XOR` toàn bộ phần tử trong mảng. Mọi phần tử xuất hiện chẵn lần sẽ tự triệt tiêu, còn lại `xor_val = x ^ y` (với `x`, `y` là hai số cần tìm).
2. Vì `x != y` nên `xor_val != 0`. Ta tách ra **bit `1` ở ngoài cùng bên phải** của `xor_val` bằng `diff_bit = u & (~u + 1U)`. Tại vị trí bit này, `x` và `y` chắc chắn khác nhau (một số có bit `1`, số kia có bit `0`).
3. Duyệt lại mảng và chia phần tử thành 2 nhóm theo `diff_bit`:
   * Nhóm có bit đó bằng `1`: `XOR` tất cả lại sẽ thu được `x`.
   * Nhóm có bit đó bằng `0`: `XOR` tất cả lại sẽ thu được `y`.
4. Sắp xếp `x <= y` rồi in ra hai kết quả.

---

## 3. Giải thích các hàm trong code

* **`find_two_odd(int arr[], int num_element)`**: Tính `XOR` toàn mảng, tìm bit phân biệt `diff_bit`, tách mảng thành 2 nhóm để `XOR` riêng nhằm tìm ra `x` và `y`, sau đó in theo thứ tự tăng dần.
* **`main()`**: Đọc số phần tử `num_element` và mảng `arr`, rồi gọi `find_two_odd(arr, num_element)`.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 gồm $n$ số nguyên của mảng).*

### Test Case 1:
* **Input:**
```text
8
4 3 6 2 4 2 3 4
```
* **Output:**
```text
4 6
```

### Test Case 2:
* **Input:**
```text
6
1 2 3 2 1 5
```
* **Output:**
```text
3 5
```

### Test Case 3:
* **Input:**
```text
4
-5 7 7 9
```
* **Output:**
```text
-5 9
```
