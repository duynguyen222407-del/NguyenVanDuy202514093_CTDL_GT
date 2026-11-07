# Exercise 42: Sort an array using one swap

## 1. Đề bài

> **Array — 42. Sort an array using one swap**
>
> Given an integer array in which all elements are sorted in ascending order except for two elements that were swapped, sort the array in linear time using at most one swap.

* **Input:**
  * Line 1: An integer $n$, the number of elements in the array.
  * Line 2: $n$ integers of the nearly-sorted array.
* **Output:** Print the $n$ elements of the sorted array separated by spaces.

---

## 2. Ý tưởng thuật toán

Khi hai phần tử trong mảng tăng dần bị tráo đổi vị trí, trong mảng sẽ xuất hiện 1 hoặc 2 cặp nghịch thế liền kề `arr[i - 1] > arr[i]`. Ta tìm hai vị trí cần hoán đổi trong một lần duyệt với độ phức tạp thời gian $O(n)$ và không gian $O(1)$:

1. Khởi tạo `x = -1`, `y = -1`, `prev = arr[0]`.
2. Duyệt `i` từ `1` đến `n - 1`:
   * Nếu `prev > arr[i]` (phát hiện vi phạm thứ tự tăng dần):
     * Nếu là lần đầu (`x == -1`), ghi nhận `x = i - 1` và `y = i` (bao phủ cả trường hợp hai phần tử bị tráo đứng kề nhau).
     * Nếu là lần thứ hai, cập nhật `y = i` (trường hợp hai phần tử bị tráo không đứng kề nhau).
   * Cập nhật `prev = arr[i]`.
3. Nếu `x != -1`, hoán đổi `arr[x]` và `arr[y]` để khôi phục mảng đã sắp xếp.

---

## 3. Giải thích các hàm trong code

* **`sort_one_swap(int arr[], int num_element)`**: Duyệt mảng một lượt xác định hai chỉ số `x`, `y` bị sai vị trí và hoán đổi chúng tại chỗ.
* **`print_array(int arr[], int num_element)`**: In các phần tử của mảng cách nhau bởi dấu cách.
* **`main()`**: Đọc kích thước và các phần tử mảng, gọi `sort_one_swap` rồi in kết quả bằng `print_array`.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 gồm $n$ số nguyên).*

### Test Case 1:
* **Input:**
```text
6
3 8 6 7 5 9
```
* **Output:**
```text
3 5 6 7 8 9
```

### Test Case 2:
* **Input:**
```text
5
3 5 7 6 8
```
* **Output:**
```text
3 5 6 7 8
```

### Test Case 3:
* **Input:**
```text
6
3 5 6 9 8 7
```
* **Output:**
```text
3 5 6 7 8 9
```
