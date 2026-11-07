# Exercise 44: Length of longest continuous sequence with same sum in given binary arrays

## 1. Đề bài

> **Array — 44. Length of longest continuous sequence with same sum in given binary arrays**
>
> Given two binary arrays `X[]` and `Y[]` of the same length `n`, find the length of the longest continuous span `(i..j)` such that the sum of elements `X[i..j]` is equal to the sum of elements `Y[i..j]`.

* **Input:**
  * Line 1: An integer $n$, the length of both binary arrays.
  * Line 2: $n$ binary integers (`0` or `1`) of array `X`.
  * Line 3: $n$ binary integers (`0` or `1`) of array `Y`.
* **Output:** Print a single integer representing the length of the longest continuous sequence having the same sum in both arrays.

---

## 2. Ý tưởng thuật toán

Đoạn `[i..j]` có tổng trên `X` bằng tổng trên `Y` khi và chỉ khi hiệu tổng tiền tố `sum_x - sum_y` tại `j` bằng hiệu tổng tiền tố tại `i - 1`. Vì cả hai mảng là nhị phân nên hiệu `sum_x - sum_y` luôn nằm trong đoạn `[-n, n]`. Ta dùng mảng đánh dấu trực tiếp với độ phức tạp thời gian $O(n)$ và không gian $O(n)$:

1. Cấp phát mảng `first_pos` kích thước `2 * n + 1` (dịch chỉ số thêm `n` để tránh chỉ số âm), khởi tạo toàn bộ bằng `-2` (chưa xuất hiện) và đặt `first_pos[0 + n] = -1`.
2. Duyệt `i` từ `0` đến `n - 1`, cập nhật `sum_x += arr_x[i]`, `sum_y += arr_y[i]` và tính `diff_idx = (sum_x - sum_y) + n`.
3. Nếu `first_pos[diff_idx] == -2`, lưu lần xuất hiện đầu tiên `first_pos[diff_idx] = i`. Ngược lại, cập nhật `max_len = max(max_len, i - first_pos[diff_idx])`.

---

## 3. Giải thích các hàm trong code

* **`find_longest_same_sum(int arr_x[], int arr_y[], int num_element)`**: Dùng mảng `first_pos` lưu vị trí đầu tiên của mỗi giá trị hiệu tổng tiền tố để tìm và trả về độ dài đoạn liên tiếp dài nhất có tổng bằng nhau giữa hai mảng nhị phân.
* **`main()`**: Đọc kích thước `num_element` và hai mảng nhị phân `arr_x`, `arr_y`, gọi `find_longest_same_sum` rồi in kết quả.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là $n$, dòng 2 là mảng `X`, dòng 3 là mảng `Y`).*

### Test Case 1:
* **Input:**
```text
6
0 0 1 1 1 1
0 1 1 0 1 0
```
* **Output:**
```text
5
```

### Test Case 2:
* **Input:**
```text
7
0 1 0 1 1 1 1
1 1 1 1 1 0 1
```
* **Output:**
```text
6
```

### Test Case 3:
* **Input:**
```text
4
1 1 1 1
0 0 0 0
```
* **Output:**
```text
0
```
