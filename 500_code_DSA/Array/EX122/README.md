# Exercise 122: Find First and Last Occurrence of a Given Number in a Sorted Array

## 1. Đề bài

> **Array — 122. Find first or last occurrence of a given number in a sorted array**
>
> Given a sorted integer array, find the index of a given number's first and last occurrence. If the element is not found in the array, report that as well.

* **Input:**
  * Line 1: An integer `target`, representing the value to search for.
  * Line 2: An integer $n$, representing the number of elements in the array.
  * Line 3: $n$ sorted integers of the array in ascending order.
* **Output:** Print `First: <index>` on line 1 and `Last: <index>` on line 2 (0-based), or `Element not found` if `target` does not appear in the array.

---

## 2. Ý tưởng thuật toán

Vì mảng đã được sắp xếp tăng dần, ta áp dụng **Tìm kiếm nhị phân (Binary Search)** biến thể với độ phức tạp thời gian $O(\log n)$ và không gian $O(1)$:

1. **Tìm vị trí đầu tiên (`find_first`):**
   * Khi `arr[mid] == target`, lưu `result = mid` nhưng không dừng ngay mà tiếp tục thu hẹp sang nửa trái (`right = mid - 1`) để tìm chỉ số nhỏ hơn.
2. **Tìm vị trí cuối cùng (`find_last`):**
   * Khi `arr[mid] == target`, lưu `result = mid` và tiếp tục thu hẹp sang nửa phải (`left = mid + 1`) để tìm chỉ số lớn hơn.
3. Nếu `arr[mid] < target` thì dịch `left = mid + 1`, ngược lại dịch `right = mid - 1`.

---

## 3. Giải thích các hàm trong code

* **`find_first(int arr[], int num_element, int target)`**: Dùng tìm kiếm nhị phân trả về chỉ số xuất hiện đầu tiên của `target` trong mảng, hoặc `-1` nếu không có.
* **`find_last(int arr[], int num_element, int target)`**: Dùng tìm kiếm nhị phân trả về chỉ số xuất hiện cuối cùng của `target` trong mảng, hoặc `-1` nếu không có.
* **`main()`**: Đọc `target`, số lượng phần tử `num_element` và mảng đã sắp xếp `arr`, gọi `find_first` và `find_last` rồi in kết quả.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là `target`, dòng 2 là số phần tử $n$, dòng 3 gồm $n$ số nguyên đã sắp xếp tăng dần).*

### Test Case 1:
* **Input:**
```text
5
10
2 5 5 5 6 6 8 9 9 9
```
* **Output:**
```text
First: 1
Last: 3
```

### Test Case 2:
* **Input:**
```text
8
5
1 3 8 10 12
```
* **Output:**
```text
First: 2
Last: 2
```

### Test Case 3:
* **Input:**
```text
4
6
1 2 3 5 6 7
```
* **Output:**
```text
Element not found
```
