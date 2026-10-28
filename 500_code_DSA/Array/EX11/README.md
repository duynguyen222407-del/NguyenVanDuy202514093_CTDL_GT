# Exercise 11: Merge two arrays by satisfying given constraints

## 1. Đề bài

> **Array — 11. Merge two arrays by satisfying given constraints**
>
> Given two sorted integer arrays `X[]` and `Y[]` of sizes `m` and `n` respectively where `m >= n` and `X[]` has exactly `n` vacant cells (represented by `0`), merge all elements of `Y[]` into `X[]` in-place while maintaining sorted order.

* **Input:**
  * Line 1: An integer $m$, the size of array `X`.
  * Line 2: $m$ integers of array `X` (non-zero elements sorted in ascending order, with exactly $n$ zeros representing vacant cells).
  * Line 3: An integer $n$, the size of array `Y`.
  * Line 4: $n$ integers of array `Y` sorted in ascending order.
* **Output:** Print the $m$ elements of the merged sorted array `X` separated by spaces.

---

## 2. Ý tưởng thuật toán

Ta thực hiện trộn tại chỗ (in-place) theo 2 bước với độ phức tạp thời gian $O(m + n)$ và không gian phụ $O(1)$:

1. **Dồn các phần tử khác `0` của `X` về đầu mảng:**
   * Duyệt mảng `X`, di chuyển toàn bộ $k = m - n$ phần tử khác `0` lên đầu mảng `X[0..k-1]`, giữ nguyên thứ tự tăng dần.
2. **Trộn hai mảng từ cuối về đầu:**
   * Dùng ba chỉ số `i = k - 1` (cuối phần hợp lệ của `X`), `j = n - 1` (cuối mảng `Y`), và `idx = k + n - 1` (cuối mảng `X`).
   * Ở mỗi bước, so sánh `arr_x[i]` và `arr_y[j]`, đưa giá trị lớn hơn vào `arr_x[idx]` rồi lùi chỉ số tương ứng.
   * Cuối cùng, sao chép các phần tử còn lại của `Y` (nếu `j >= 0`) vào phần đầu còn trống của `X`.

---

## 3. Giải thích các hàm trong code

* **`merge_arrays(int arr_x[], int size_x, int arr_y[], int size_y)`**: Dồn các phần tử khác `0` trong `arr_x` về đầu mảng rồi trộn `arr_x` và `arr_y` từ cuối lên đầu để thu được mảng đã sắp xếp tại chỗ.
* **`print_array(int arr[], int num_element)`**: In các phần tử của mảng cách nhau bởi một khoảng trắng.
* **`main()`**: Đọc kích thước và dữ liệu hai mảng `arr_x`, `arr_y`, gọi `merge_arrays` và in kết quả bằng `print_array`.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là $m$, dòng 2 là mảng `X`, dòng 3 là $n$, dòng 4 là mảng `Y`).*

### Test Case 1:
* **Input:**
```text
9
0 2 0 3 0 5 6 0 0
5
1 8 9 10 15
```
* **Output:**
```text
1 2 3 5 6 8 9 10 15
```

### Test Case 2:
* **Input:**
```text
5
0 0 4 0 7
3
1 2 3
```
* **Output:**
```text
1 2 3 4 7
```

### Test Case 3:
* **Input:**
```text
4
1 0 5 0
2
2 6
```
* **Output:**
```text
1 2 5 6
```
