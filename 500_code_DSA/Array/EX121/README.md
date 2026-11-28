# Exercise 121: Search an element in a circular sorted array

## 1. Đề bài

> **Array — 121. Search an element in a circular sorted array**
>
> Given a circularly sorted array of distinct integers and a target value, find the 0-based index of the target element in logarithmic time.

* **Input:**
  * Line 1: An integer `target`, representing the value to search for.
  * Line 2: An integer $n$, representing the number of elements in the array.
  * Line 3: $n$ distinct integers forming a circularly sorted array.
* **Output:** Print `Element found at index <index>` if found, or `Element not found` otherwise.

---

## 2. Ý tưởng thuật toán

Tại mỗi bước của **Tìm kiếm nhị phân biến thể**, khi chia mảng tại `mid`, luôn có ít nhất một trong hai nửa `[left, mid]` hoặc `[mid, right]` là đoạn đã được sắp xếp tăng dần:

1. Nếu `arr[mid] == target`: trả về `mid`.
2. Nếu `arr[mid] <= arr[right]` (nửa phải `[mid, right]` tăng dần):
   * Nếu `arr[mid] < target <= arr[right]`: tìm tiếp bên phải (`left = mid + 1`).
   * Ngược lại: tìm bên trái (`right = mid - 1`).
3. Ngược lại (nửa trái `[left, mid]` tăng dần):
   * Nếu `arr[left] <= target < arr[mid]`: tìm tiếp bên trái (`right = mid - 1`).
   * Ngược lại: tìm bên phải (`left = mid + 1`).

* **Độ phức tạp thời gian:** $O(\log n)$.
* **Độ phức tạp không gian:** $O(1)$.

---

## 3. Giải thích các hàm trong code

* **`search_circular_array(int arr[], int num_element, int target)`**: Thực hiện tìm kiếm nhị phân trên mảng xoay vòng, xác định nửa đã sắp xếp ở mỗi bước để thu hẹp không gian tìm kiếm; trả về chỉ số hoặc `-1`.
* **`main()`**: Đọc `target`, `num_element` và mảng `arr`, gọi `search_circular_array` rồi in kết quả.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là `target`, dòng 2 là số phần tử $n$, dòng 3 gồm $n$ số nguyên phân biệt của mảng xoay vòng).*

### Test Case 1:
* **Input:**
```text
5
6
8 9 10 2 5 6
```
* **Output:**
```text
Element found at index 4
```

### Test Case 2:
* **Input:**
```text
9
6
8 9 10 2 5 6
```
* **Output:**
```text
Element found at index 1
```

### Test Case 3:
* **Input:**
```text
7
6
8 9 10 2 5 6
```
* **Output:**
```text
Element not found
```
