# Exercise 50: 4 sum problem | Quadruplets with given sum

## 1. Đề bài

> **Array — 50. 4 sum problem | Quadruplets with given sum**
>
> Given an unsorted integer array and a target sum `target`, find and print all unique quadruplets `(a, b, c, d)` (with `a <= b <= c <= d`) formed by four elements at distinct indices whose sum equals `target`.

* **Input:**
  * Line 1: An integer `target`, the desired sum of four elements.
  * Line 2: An integer $n$, the number of elements in the array.
  * Line 3: $n$ integers of the array.
* **Output:** Print each unique valid quadruplet `(a, b, c, d)` on its own line in lexicographical order, or `Quadruplet does not exist` if none exists.

---

## 2. Ý tưởng thuật toán

Áp dụng **Sắp xếp kết hợp Hai con trỏ (Sorting + Two Pointers)** giúp giảm bài toán 4-Sum xuống độ phức tạp thời gian $O(n^3)$ và không gian $O(n)$ (cho Merge Sort):

1. Sắp xếp mảng `arr[]` tăng dần bằng Merge Sort.
2. Cố định hai phần tử đầu tiên bằng hai vòng lặp `i` (từ `0` đến `n - 4`) và `j` (từ `i + 1` đến `n - 3`), bỏ qua các giá trị trùng lặp ở cùng bậc vòng lặp để không sinh bộ bốn trùng nhau.
3. Với mỗi cặp `(i, j)`, đặt hai con trỏ `left = j + 1`, `right = n - 1`:
   * Tính `sum = arr[i] + arr[j] + arr[left] + arr[right]` (dùng `long long` để tránh tràn số).
   * Nếu `sum == target`: in bộ bốn `(arr[i], arr[j], arr[left], arr[right])`, sau đó bỏ qua các giá trị trùng của cả `left` và `right`.
   * Nếu `sum < target`: tăng `left`; ngược lại giảm `right`.
4. Nếu không tìm được bộ bốn nào, in `Quadruplet does not exist`.

---

## 3. Giải thích các hàm trong code

* **`merge(int arr[], int left, int mid, int right)`**: Trộn hai nửa mảng con đã sắp xếp tăng dần.
* **`merge_sort(int arr[], int left, int right)`**: Sắp xếp mảng tăng dần bằng Merge Sort.
* **`find_quadruplets(int arr[], int num_element, long long target)`**: Sắp xếp mảng, duyệt cặp `(i, j)` kết hợp hai con trỏ `left`, `right` để tìm và in toàn bộ bộ bốn duy nhất có tổng bằng `target`.
* **`main()`**: Đọc `target`, số phần tử `num_element` và mảng `arr`, gọi `find_quadruplets`.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là `target`, dòng 2 là số phần tử $n$, dòng 3 gồm $n$ số nguyên).*

### Test Case 1:
* **Input:**
```text
20
8
2 7 4 0 9 5 1 3
```
* **Output:**
```text
(0, 4, 7, 9)
(1, 3, 7, 9)
(2, 4, 5, 9)
```

### Test Case 2:
* **Input:**
```text
0
6
1 0 -1 0 -2 2
```
* **Output:**
```text
(-2, -1, 1, 2)
(-2, 0, 0, 2)
(-1, 0, 0, 1)
```

### Test Case 3:
* **Input:**
```text
100
5
1 2 3 4 5
```
* **Output:**
```text
Quadruplet does not exist
```
