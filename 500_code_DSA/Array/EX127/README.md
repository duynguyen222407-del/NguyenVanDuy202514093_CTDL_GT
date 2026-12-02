# Exercise 127: Find Number of 1's in a Sorted Binary Array

## 1. Đề bài

> **Array — 127. Find number of 1’s in a sorted binary array**
>
> Given a sorted binary array (containing only `0`s followed by `1`s), efficiently count the total number of `1`s in it.

* **Input:**
  * Line 1: An integer $n$, representing the number of elements in the binary array.
  * Line 2: $n$ sorted binary integers (`0` or `1`).
* **Output:** Print a single integer representing the total number of `1`s in the array.

---

## 2. Ý tưởng thuật toán

Vì tất cả số `0` đứng trước tất cả số `1`, bài toán quy về tìm vị trí xuất hiện đầu tiên của số `1` bằng **Tìm kiếm nhị phân (Binary Search)** với độ phức tạp $O(\log n)$ thời gian và $O(1)$ không gian:

1. Khởi tạo `left = 0`, `right = n - 1`, `first_one = -1`.
2. Lặp khi `left <= right`:
   * Tính `mid = left + (right - left) / 2`.
   * Nếu `arr[mid] == 1`: lưu `first_one = mid` và tiếp tục tìm sang nửa trái (`right = mid - 1`) để tìm số `1` đầu tiên.
   * Ngược lại (`arr[mid] == 0`): dịch sang nửa phải (`left = mid + 1`).
3. Nếu `first_one == -1` thì không có số `1` nào (trả về `0`), ngược lại số lượng số `1` là `n - first_one`.

---

## 3. Giải thích các hàm trong code

* **`count_ones(int arr[], int num_element)`**: Dùng tìm kiếm nhị phân xác định chỉ số `first_one` đầu tiên có giá trị `1`, trả về `0` nếu không tồn tại hoặc `num_element - first_one`.
* **`main()`**: Đọc số phần tử `num_element` và mảng nhị phân đã sắp xếp `arr`, gọi `count_ones(arr, num_element)` và in ra kết quả.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 gồm $n$ giá trị `0` và `1` đã sắp xếp tăng dần).*

### Test Case 1:
* **Input:**
```text
7
0 0 0 0 1 1 1
```
* **Output:**
```text
3
```

### Test Case 2:
* **Input:**
```text
5
1 1 1 1 1
```
* **Output:**
```text
5
```

### Test Case 3:
* **Input:**
```text
4
0 0 0 0
```
* **Output:**
```text
0
```
