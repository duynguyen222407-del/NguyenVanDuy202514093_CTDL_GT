# Exercise 1: Find a Pair with the Given Sum in an Array

## 1. Đề bài

> **Array — 1. Find pair with given sum in the array**
>
> Given an unsorted integer array, find a pair with the given sum in it.

* **Input:**
  * Line 1: An integer `target`, representing the desired sum.
  * Line 2: An integer $n$, representing the number of elements in the array.
  * Line 3: $n$ integers of the array.
* **Output:** Print all pairs `(a, b)` whose sum equals `target` (each on a new line), or `Pair not found` if no such pair exists.

---

## 2. Ý tưởng thuật toán

Thay vì duyệt 2 vòng lặp với độ phức tạp $O(n^2)$, bài toán sử dụng kỹ thuật **Sắp xếp (Merge Sort) kết hợp Hai con trỏ (Two Pointers)** để đạt độ phức tạp $O(n \log n)$:

1. **Sắp xếp mảng tăng dần:** Gọi `merge_sort(arr, 0, n - 1)` từ thư viện `../../SORT_ARR/sort_arr.h`.
2. **Dùng hai con trỏ `left` và `right`:** Khởi tạo `left = 0` (đầu mảng), `right = n - 1` (cuối mảng) và cờ `check = 0`.
3. **Lặp khi `left < right`:** Tính `sum = arr[left] + arr[right]`:
   * Nếu `sum == target`: In ra cặp `(arr[left], arr[right])`, bật `check = 1`, sau đó dịch `left += 1` và `right -= 1` để tiếp tục tìm các cặp khác.
   * Nếu `sum < target`: Cần tăng tổng nên dịch `left += 1`.
   * Nếu `sum > target`: Cần giảm tổng nên dịch `right -= 1`.
4. Sau khi kết thúc vòng lặp, nếu `check == 0` thì in ra `"Pair not found"`.

---

## 3. Giải thích các hàm trong code

* **Thư viện `sort_arr.h`** (`../../SORT_ARR/sort_arr.h`): Cung cấp hàm `merge_sort` để sắp xếp mảng tăng dần.
* **`find_pair(int arr[], int n, int target)`**: Sắp xếp mảng bằng `merge_sort`, sau đó dùng hai chỉ số `left`, `right` thu hẹp dần khoảng xét để tìm và in các cặp có tổng bằng `target`; nếu không tìm thấy cặp nào thì in `"Pair not found"`.
* **`main()`**: Đọc `target`, số lượng phần tử `num_element` và mảng `arr`, rồi gọi `find_pair(arr, num_element, target)`.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là `target`, dòng 2 là số phần tử $n$, dòng 3 gồm $n$ số nguyên của mảng).*

### Test Case 1:
* **Input:**
```text
10
6
8 7 2 5 3 1
```
* **Output:**
```text
(2, 8)
(3, 7)
```

### Test Case 2:
* **Input:**
```text
12
6
5 2 6 8 1 9
```
* **Output:**
```text
Pair not found
```

### Test Case 3:
* **Input:**
```text
5
5
-2 7 3 2 10
```
* **Output:**
```text
(-2, 7)
(2, 3)
```
