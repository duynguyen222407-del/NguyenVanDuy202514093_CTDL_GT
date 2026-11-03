# Exercise 33: Find maximum sum path involving elements of given arrays

## 1. Đề bài

> **Array — 33. Find maximum sum path involving elements of given arrays**
>
> Given two sorted integer arrays `X[]` and `Y[]`, find the maximum sum of a path starting from the beginning of either array and ending at the end of either array. You may switch from one array to the other only at common elements.

* **Input:**
  * Line 1: An integer $m$, the size of array `X`.
  * Line 2: $m$ sorted integers of array `X` in ascending order.
  * Line 3: An integer $n$, the size of array `Y`.
  * Line 4: $n$ sorted integers of array `Y` in ascending order.
* **Output:** Print a single integer representing the maximum possible path sum.

---

## 2. Ý tưởng thuật toán

Sử dụng kỹ thuật **Hai con trỏ (Two Pointers)** tương tự bước trộn của Merge Sort với độ phức tạp thời gian $O(m + n)$ và không gian $O(1)$:

1. Dùng hai biến `sum_x` và `sum_y` để tích lũy tổng các phần tử trên mỗi mảng nằm giữa hai điểm giao nhau liên tiếp.
2. Tại mỗi bước với chỉ số `i` trên `X` và `j` trên `Y`:
   * Cộng dồn trước các phần tử trùng liên tiếp trong cùng một mảng (nếu có).
   * Nếu `arr_x[i] < arr_y[j]`, cộng `arr_x[i]` vào `sum_x` và tăng `i`.
   * Nếu `arr_y[j] < arr_x[i]`, cộng `arr_y[j]` vào `sum_y` và tăng `j`.
   * Nếu `arr_x[i] == arr_y[j]` (điểm chung có thể chuyển mảng), cộng `max(sum_x, sum_y) + arr_x[i]` vào tổng kết quả `sum`, reset `sum_x = sum_y = 0`, rồi tăng đồng thời `i` và `j`.
3. Sau vòng lặp, cộng nốt các phần tử còn lại vào `sum_x` và `sum_y`, rồi cộng thêm `max(sum_x, sum_y)` vào `sum`.

---

## 3. Giải thích các hàm trong code

* **`find_max_sum_path(int arr_x[], int size_x, int arr_y[], int size_y)`**: Duyệt đồng thời hai mảng đã sắp xếp bằng hai con trỏ, chọn nhánh có tổng lớn hơn tại mỗi điểm chung và trả về tổng đường đi lớn nhất.
* **`main()`**: Đọc kích thước và các phần tử của hai mảng `arr_x`, `arr_y`, gọi `find_max_sum_path` và in kết quả.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là $m$, dòng 2 là mảng `X`, dòng 3 là $n$, dòng 4 là mảng `Y`).*

### Test Case 1:
* **Input:**
```text
9
3 6 7 8 10 12 15 18 100
13
1 2 3 5 7 9 10 11 15 16 18 25 50
```
* **Output:**
```text
199
```

### Test Case 2:
* **Input:**
```text
4
2 3 7 10
4
1 5 7 8
```
* **Output:**
```text
23
```

### Test Case 3:
* **Input:**
```text
3
1 3 5
3
2 4 6
```
* **Output:**
```text
12
```
