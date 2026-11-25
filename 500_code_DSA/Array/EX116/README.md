# Exercise 116: Binary Search

## 1. Đề bài

> **Array — 116. Binary Search**
>
> Given a sorted integer array and a target value, determine whether the target exists in the array using Binary Search and return its 0-based index.

* **Input:**
  * Line 1: An integer `target`, representing the value to search for.
  * Line 2: An integer $n$, representing the number of elements in the array.
  * Line 3: $n$ integers sorted in ascending order.
* **Output:** Print `Element found at index <index>` if found, or `Element not found` otherwise.

---

## 2. Ý tưởng thuật toán

Áp dụng **Tìm kiếm nhị phân (Binary Search)** trên mảng đã sắp xếp tăng dần:

1. Khởi tạo đoạn tìm kiếm `[left, right] = [0, n - 1]`.
2. Ở mỗi bước, tính chỉ số giữa `mid = left + (right - left) / 2` (tránh tràn số so với `(left + right) / 2`):
   * Nếu `arr[mid] == target`: tìm thấy, trả về `mid`.
   * Nếu `arr[mid] < target`: loại nửa trái, đặt `left = mid + 1`.
   * Ngược lại: loại nửa phải, đặt `right = mid - 1`.
3. Nếu vòng lặp kết thúc (`left > right`), phần tử không tồn tại trong mảng, trả về `-1`.

* **Độ phức tạp thời gian:** $O(\log n)$.
* **Độ phức tạp không gian:** $O(1)$.

---

## 3. Giải thích các hàm trong code

* **`binary_search(int arr[], int num_element, int target)`**: Thực hiện tìm kiếm nhị phân dạng vòng lặp, trả về chỉ số 0-based nếu tìm thấy `target` hoặc `-1` nếu không có.
* **`main()`**: Đọc `target`, `num_element` và mảng đã sắp xếp `arr`, gọi `binary_search` rồi in kết quả.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là `target`, dòng 2 là số phần tử $n$, dòng 3 gồm $n$ số nguyên đã sắp xếp tăng dần).*

### Test Case 1:
* **Input:**
```text
5
6
2 3 5 7 9 11
```
* **Output:**
```text
Element found at index 2
```

### Test Case 2:
* **Input:**
```text
11
6
2 3 5 7 9 11
```
* **Output:**
```text
Element found at index 5
```

### Test Case 3:
* **Input:**
```text
4
6
2 3 5 7 9 11
```
* **Output:**
```text
Element not found
```
