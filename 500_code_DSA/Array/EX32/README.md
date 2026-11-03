# Exercise 32: Find the smallest window in array sorting which will make the entire array sorted

## 1. Đề bài

> **Array — 32. Find the smallest window in array sorting which will make the entire array sorted**
>
> Given an integer array, find the smallest subarray `[left, right]` (0-based) such that sorting only this subarray makes the entire array sorted in ascending order. If the array is already sorted, report that.

* **Input:**
  * Line 1: An integer $n$, the number of elements in the array.
  * Line 2: $n$ integers of the array.
* **Output:** Print `Sort array from index <left> to <right>` (0-based), or `Array is already sorted` if no sorting is needed.

---

## 2. Ý tưởng thuật toán

Ta duyệt mảng hai lượt (từ trái sang phải và từ phải sang trái) để xác định hai biên ngoài cùng của các phần tử sai vị trí, đạt độ phức tạp thời gian $O(n)$ và không gian $O(1)$:

1. **Tìm biên phải `right_index`:**
   * Duyệt từ `0` đến `n - 1`, luôn duy trì `max_so_far`.
   * Mọi phần tử `arr[i] < max_so_far` đều đang đứng sai vị trí vì có phần tử lớn hơn ở bên trái nó, nên cập nhật `right_index = i`.
2. **Tìm biên trái `left_index`:**
   * Duyệt ngược từ `n - 1` về `0`, luôn duy trì `min_so_far`.
   * Mọi phần tử `arr[i] > min_so_far` đều có phần tử nhỏ hơn ở bên phải nó, nên cập nhật `left_index = i`.
3. Nếu `left_index == -1` thì mảng đã được sắp xếp tăng dần sẵn; ngược lại đoạn cần sắp xếp chính là `[left_index, right_index]`.

---

## 3. Giải thích các hàm trong code

* **`find_smallest_window(int arr[], int num_element)`**: Duyệt xuôi tìm `right_index`, duyệt ngược tìm `left_index` rồi in khoảng cần sắp xếp hoặc thông báo mảng đã được sắp xếp.
* **`main()`**: Đọc kích thước và các phần tử mảng, gọi `find_smallest_window`.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 gồm $n$ số nguyên).*

### Test Case 1:
* **Input:**
```text
8
1 2 3 7 5 6 4 8
```
* **Output:**
```text
Sort array from index 3 to 6
```

### Test Case 2:
* **Input:**
```text
7
1 3 2 7 5 6 4
```
* **Output:**
```text
Sort array from index 1 to 6
```

### Test Case 3:
* **Input:**
```text
5
1 2 3 4 5
```
* **Output:**
```text
Array is already sorted
```
