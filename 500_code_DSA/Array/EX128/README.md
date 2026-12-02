# Exercise 128: Find the peak element in an array

## 1. Đề bài

> **Array — 128. Find the peak element in an array**
>
> Given an integer array, find a peak element in it. An element is a peak element if it is greater than or equal to its neighbors (for boundary elements, only one neighbor is considered).

* **Input:**
  * Line 1: An integer $n$, representing the number of elements in the array.
  * Line 2: $n$ integers of the array.
* **Output:** Print `Peak element: <value> (index <index>)`, or `No peak element` if $n \le 0$.

---

## 2. Ý tưởng thuật toán

Áp dụng **Tìm kiếm nhị phân theo hướng tăng (Binary Search)** để tìm một phần tử đỉnh trong thời gian logarit:

1. Khởi tạo `left = 0`, `right = n - 1`.
2. Tại vị trí giữa `mid = left + (right - left) / 2`, kiểm tra xem `arr[mid]` có lớn hơn hoặc bằng cả hai láng giềng hợp lệ hay không:
   * Nếu đúng (`left_ok && right_ok`): `mid` là một phần tử đỉnh, trả về `mid`.
   * Nếu `mid > 0` và `arr[mid - 1] > arr[mid]`: xu hướng đi lên nằm ở nửa trái, chắc chắn tồn tại ít nhất một đỉnh trong `[left, mid - 1]`, đặt `right = mid - 1`.
   * Ngược lại (`arr[mid + 1] > arr[mid]`): chắc chắn tồn tại ít nhất một đỉnh trong `[mid + 1, right]`, đặt `left = mid + 1`.

* **Độ phức tạp thời gian:** $O(\log n)$.
* **Độ phức tạp không gian:** $O(1)$.

---

## 3. Giải thích các hàm trong code

* **`find_peak_index(int arr[], int num_element)`**: Thực hiện tìm kiếm nhị phân đi theo hướng láng giềng lớn hơn để tìm và trả về chỉ số 0-based của một phần tử đỉnh.
* **`main()`**: Đọc `num_element` và mảng `arr`, gọi `find_peak_index` rồi in giá trị và chỉ số phần tử đỉnh.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 gồm $n$ số nguyên).*

### Test Case 1:
* **Input:**
```text
6
8 9 10 2 5 6
```
* **Output:**
```text
Peak element: 10 (index 2)
```

### Test Case 2:
* **Input:**
```text
5
8 9 10 12 15
```
* **Output:**
```text
Peak element: 15 (index 4)
```

### Test Case 3:
* **Input:**
```text
5
10 8 6 5 3
```
* **Output:**
```text
Peak element: 10 (index 0)
```
