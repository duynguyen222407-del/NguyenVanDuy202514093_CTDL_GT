# Exercise 48: Find pairs with given difference k in the array

## 1. Đề bài

> **Array — 48. Find pairs with given difference k in the array**
>
> Given an unsorted integer array and an integer `k`, find and print all unique pairs `(a, b)` (with `a <= b`) of elements at distinct indices whose absolute difference `b - a` is equal to `|k|`.

* **Input:**
  * Line 1: An integer $k$, the target difference.
  * Line 2: An integer $n$, the number of elements in the array.
  * Line 3: $n$ integers of the array.
* **Output:** Print each unique valid pair `(a, b)` on its own line in ascending order, or `No pairs found` if no such pair exists.

---

## 2. Ý tưởng thuật toán

Áp dụng **Sắp xếp kết hợp Hai con trỏ (Sorting + Two Pointers)** với độ phức tạp thời gian $O(n \log n)$ và không gian $O(n)$ (cho Merge Sort):

1. Chuẩn hóa `k = |k|` và sắp xếp mảng `arr[]` tăng dần bằng Merge Sort.
2. Đặt hai con trỏ `left = 0`, `right = 1` (luôn duy trì `left < right` để đảm bảo hai chỉ số phân biệt):
   * Tính `diff = arr[right] - arr[left]`.
   * Nếu `diff == k`: in cặp `(arr[left], arr[right])`, bỏ qua toàn bộ các phần tử trùng với `arr[left]` và `arr[right]` để không in lặp cặp, đồng thời đảm bảo `right > left`.
   * Nếu `diff < k`: tăng `right` để tăng hiệu.
   * Nếu `diff > k`: tăng `left` để giảm hiệu (nếu `left == right` thì tăng `right` thêm 1).
3. Nếu không tìm thấy cặp nào, in `No pairs found`.

---

## 3. Giải thích các hàm trong code

* **`merge(int arr[], int left, int mid, int right)`**: Trộn hai nửa mảng con đã sắp xếp tăng dần.
* **`merge_sort(int arr[], int left, int right)`**: Sắp xếp mảng tăng dần bằng Merge Sort.
* **`find_pairs_with_diff(int arr[], int num_element, long long k)`**: Sắp xếp mảng và dùng hai con trỏ tìm, in tất cả các cặp duy nhất có hiệu bằng `|k|`.
* **`main()`**: Đọc `k`, số phần tử `num_element` và mảng `arr`, gọi `find_pairs_with_diff`.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là $k$, dòng 2 là số phần tử $n$, dòng 3 gồm $n$ số nguyên).*

### Test Case 1:
* **Input:**
```text
3
8
1 5 2 2 2 5 5 4
```
* **Output:**
```text
(1, 4)
(2, 5)
```

### Test Case 2:
* **Input:**
```text
0
6
1 2 1 3 2 1
```
* **Output:**
```text
(1, 1)
(2, 2)
```

### Test Case 3:
* **Input:**
```text
10
5
1 2 3 4 5
```
* **Output:**
```text
No pairs found
```
