# Exercise 61: Find Minimum Difference Between Index of Two Given Elements

## 1. Đề bài

> **Array — 61. Find minimum difference between index of two given elements present in the array**
>
> Given an integer array and two integers `x` and `y` present in it, find the minimum absolute difference between indices of `x` and `y` in a single traversal of the array.

* **Input:**
  * Line 1: Two integers `x` and `y`.
  * Line 2: An integer $n$, representing the number of elements in the array.
  * Line 3: $n$ integers of the array.
* **Output:** Print the minimum absolute difference between indices of `x` and `y`, or `Not found` if either element is not present in the array.

---

## 2. Ý tưởng thuật toán

Ta chỉ cần duyệt mảng đúng một lần với độ phức tạp thời gian $O(n)$ và không gian $O(1)$:

1. Khởi tạo `x_index = -1`, `y_index = -1` để lưu vị trí xuất hiện gần nhất của `x` và `y`, và `min_diff = num_element`.
2. Duyệt chỉ số `i` từ `0` đến `n - 1`:
   * Nếu `arr[i] == x`: cập nhật `x_index = i`. Nếu `y_index != -1` và `x_index - y_index < min_diff` thì cập nhật `min_diff = x_index - y_index`.
   * Nếu `arr[i] == y`: cập nhật `y_index = i`. Nếu `x_index != -1` và `y_index - x_index < min_diff` thì cập nhật `min_diff = y_index - x_index`.
3. Nếu sau khi duyệt `min_diff == num_element` thì một trong hai phần tử không tồn tại (trả về `-1`), ngược lại trả về `min_diff`.

---

## 3. Giải thích các hàm trong code

* **`find_min_diff(int arr[], int num_element, int x, int y)`**: Theo dõi chỉ số xuất hiện gần nhất `x_index`, `y_index` trong một vòng lặp duy nhất để cập nhật khoảng cách nhỏ nhất `min_diff`; trả về `-1` nếu không tìm thấy đủ cả hai phần tử.
* **`main()`**: Đọc hai giá trị `x`, `y`, số lượng phần tử `num_element` và mảng `arr`, gọi `find_min_diff` và in ra khoảng cách nhỏ nhất hoặc `"Not found"`.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là hai số `x y`, dòng 2 là số phần tử $n$, dòng 3 gồm $n$ số nguyên của mảng).*

### Test Case 1:
* **Input:**
```text
3 2
10
1 3 5 4 8 2 4 3 6 5
```
* **Output:**
```text
2
```

### Test Case 2:
* **Input:**
```text
1 5
6
1 2 3 4 5 1
```
* **Output:**
```text
1
```

### Test Case 3:
* **Input:**
```text
2 9
5
1 2 3 4 5
```
* **Output:**
```text
Not found
```
