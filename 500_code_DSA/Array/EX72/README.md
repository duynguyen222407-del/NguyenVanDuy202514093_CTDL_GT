# Exercise 72: Find pair in an array having minimum absolute sum

## 1. Đề bài

> **Array — 72. Find pair in an array having minimum absolute sum**
>
> Given an integer array of size $n \ge 2$, find a pair of elements $(a, b)$ whose sum has the minimum absolute value $|a + b|$ (closest to zero).

* **Input:**
  * Line 1: An integer $n$, representing the number of elements in the array.
  * Line 2: $n$ integers of the array.
* **Output:** Print `Pair: (a, b)` on line 1 and `Minimum absolute sum: <value>` on line 2, or `No pair exists` if $n < 2$.

---

## 2. Ý tưởng thuật toán

Kết hợp **Sắp xếp (Merge Sort)** và kỹ thuật **Hai con trỏ (Two Pointers)**:

1. Sắp xếp mảng tăng dần bằng Merge Sort để áp dụng được cho cả mảng đã sắp xếp lẫn mảng chưa sắp xếp.
2. Đặt `left = 0` và `right = n - 1`, lưu trị tuyệt đối tổng nhỏ nhất `min_abs` và cặp chỉ số tốt nhất `(best_left, best_right)`:
   * Tính `sum = arr[left] + arr[right]` (dùng `long long` để tránh tràn số) và `abs_sum = |sum|`.
   * Nếu `abs_sum < min_abs`, cập nhật kết quả tốt nhất.
   * Nếu `sum == 0`: đã đạt giá trị nhỏ nhất tuyệt đối nên dừng ngay.
   * Nếu `sum < 0`: cần tăng tổng nên dịch `left++`.
   * Nếu `sum > 0`: cần giảm tổng nên dịch `right--`.

* **Độ phức tạp thời gian:** $O(n \log n)$ (nếu mảng đầu vào đã sắp xếp sẵn thì pha hai con trỏ chỉ mất $O(n)$).
* **Độ phức tạp không gian:** $O(n)$ cho mảng tạm của Merge Sort.

---

## 3. Giải thích các hàm trong code

* **`merge_arr(...)` / `merge_sort(...)`**: Sắp xếp mảng số nguyên tăng dần bằng thuật toán Merge Sort.
* **`find_min_abs_sum_pair(int arr[], int num_element)`**: Sắp xếp mảng rồi dùng hai con trỏ `left`, `right` để tìm và in cặp phần tử có `|arr[left] + arr[right]|` nhỏ nhất.
* **`main()`**: Đọc `num_element` và mảng `arr`, kiểm tra $n \ge 2$ rồi gọi `find_min_abs_sum_pair`.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 gồm $n$ số nguyên).*

### Test Case 1:
* **Input:**
```text
6
-6 -5 -3 0 2 4
```
* **Output:**
```text
Pair: (-5, 4)
Minimum absolute sum: 1
```

### Test Case 2:
* **Input:**
```text
5
10 -4 7 -7 2
```
* **Output:**
```text
Pair: (-7, 7)
Minimum absolute sum: 0
```

### Test Case 3:
* **Input:**
```text
4
5 2 8 1
```
* **Output:**
```text
Pair: (1, 2)
Minimum absolute sum: 3
```
