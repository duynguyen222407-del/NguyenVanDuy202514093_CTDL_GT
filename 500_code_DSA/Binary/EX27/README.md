# Exercise 27: Find missing number and duplicate elements in an array

## 1. Đề bài

> **Binary — 27. Find missing number and duplicate elements in an array**
>
> Given an integer array of size $n$ containing elements from `1` to `n`, where exactly one number in `1..n` is missing and one number appears twice, find both the duplicate and the missing number in $O(n)$ time and $O(1)$ extra space using XOR.

* **Input:**
  * Line 1: An integer $n$, representing the size of the array.
  * Line 2: $n$ integers in the range `[1, n]` with one duplicate and one missing element.
* **Output:** Print the duplicate number and the missing number on two separate lines.

---

## 2. Ý tưởng thuật toán

Ta dùng kỹ thuật `XOR` giữa mảng `arr[0..n-1]` và dãy đầy đủ `1..n`:

1. `XOR` tất cả các phần tử `arr[i]` cùng tất cả các số `1..n`:
   * Mọi số bình thường xuất hiện 2 lần (1 lần trong mảng, 1 lần trong `1..n`) nên triệt tiêu.
   * Số bị trùng xuất hiện 3 lần, số bị thiếu xuất hiện 1 lần, nên thu được `xor_val = duplicate ^ missing`.
2. Tách bit `1` ngoài cùng bên phải `diff_bit = u & (~u + 1U)` nơi hai số khác nhau.
3. Chia cả `arr` và dãy `1..n` thành 2 nhóm theo `diff_bit` rồi `XOR` riêng từng nhóm để tìm hai ứng viên `x` và `y`.
4. Duyệt lại mảng `arr` một lượt để kiểm tra `x` có xuất hiện trong mảng không: nếu có thì `x` là số bị trùng và `y` là số bị thiếu, ngược lại thì `y` bị trùng và `x` bị thiếu.

* **Độ phức tạp:** Thời gian $O(n)$, không gian phụ $O(1)$.

---

## 3. Giải thích các hàm trong code

* **`find_missing_and_duplicate(int arr[], int num_element)`**: Thực hiện `XOR` tìm `duplicate ^ missing`, phân nhóm theo bit phân biệt `diff_bit` để tách ra `x`, `y`, sau đó xác định đâu là số trùng và đâu là số thiếu rồi in kết quả.
* **`main()`**: Đọc `num_element` và mảng `arr`, rồi gọi `find_missing_and_duplicate(arr, num_element)`.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 gồm $n$ số nguyên trong đoạn $[1, n]$).*

### Test Case 1:
* **Input:**
```text
6
4 3 6 5 2 4
```
* **Output:**
```text
Duplicate: 4
Missing: 1
```

### Test Case 2:
* **Input:**
```text
5
1 5 2 5 4
```
* **Output:**
```text
Duplicate: 5
Missing: 3
```

### Test Case 3:
* **Input:**
```text
2
2 2
```
* **Output:**
```text
Duplicate: 2
Missing: 1
```
