# Exercise 45: Rearrange array such that A[A[i]] is set to i for every element A[i]

## 1. Đề bài

> **Array — 45. Rearrange array such that A[A[i]] is set to i for every element A[i]**
>
> Given an array `A[]` of size `n` that is a permutation of integers from `0` to `n - 1`, rearrange the array in-place so that `A[A[i]] = i` for every element `A[i]`, using linear time and constant auxiliary space.

* **Input:**
  * Line 1: An integer $n$, the number of elements in the array.
  * Line 2: $n$ distinct integers forming a permutation of `0` to `n - 1`.
* **Output:** Print the $n$ elements of the rearranged array separated by spaces.

---

## 2. Ý tưởng thuật toán

Ta mã hóa đồng thời cả giá trị cũ và giá trị mới vào chung một ô nhớ bằng phép chia lấy dư và nhân với `n`, đạt độ phức tạp thời gian $O(n)$ và không gian phụ $O(1)$:

1. Vì mọi giá trị ban đầu đều thuộc `[0, n - 1]`, khi lưu `new_val * n + old_val` tại mỗi vị trí:
   * Giá trị cũ luôn lấy lại được bằng `arr[i] % n`.
   * Giá trị mới lấy lại được bằng `arr[i] / n`.
2. **Lượt duyệt 1:** Với mỗi `i` từ `0` đến `n - 1`, tìm vị trí đích `arr[i] % n` và cộng thêm `i * n` vào ô đó.
3. **Lượt duyệt 2:** Chia nguyên mỗi phần tử `arr[i]` cho `n` để thu về toàn bộ giá trị mới. Sử dụng kiểu `long long` giúp tránh tràn số cho phép nhân `i * n`.

---

## 3. Giải thích các hàm trong code

* **`rearrange_array(long long arr[], int num_element)`**: Biến đổi mảng tại chỗ sao cho `A[A[i]] = i` bằng kỹ thuật mã hóa `old_val + new_val * n` rồi chia nguyên cho `n`.
* **`print_array(long long arr[], int num_element)`**: In các phần tử của mảng cách nhau bởi khoảng trắng.
* **`main()`**: Đọc kích thước và hoán vị đầu vào, gọi `rearrange_array` rồi in kết quả bằng `print_array`.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 là hoán vị của `0..n-1`).*

### Test Case 1:
* **Input:**
```text
5
1 3 4 2 0
```
* **Output:**
```text
4 0 3 1 2
```

### Test Case 2:
* **Input:**
```text
4
3 2 0 1
```
* **Output:**
```text
2 3 1 0
```

### Test Case 3:
* **Input:**
```text
5
0 1 2 3 4
```
* **Output:**
```text
0 1 2 3 4
```
