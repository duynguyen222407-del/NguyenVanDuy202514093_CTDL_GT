# Exercise 123: Count Occurrences of a Number in a Sorted Array with Duplicates

## 1. Đề bài

> **Array — 123. Count occurrences of a number in a sorted array with duplicates**
>
> Given a sorted integer array containing duplicates, count occurrences of a given number. If the element is not found in the array, report `0`.

* **Input:**
  * Line 1: An integer `target`, representing the number to count.
  * Line 2: An integer $n$, representing the number of elements in the array.
  * Line 3: $n$ sorted integers of the array in ascending order.
* **Output:** Print a single integer representing the number of occurrences of `target` in the array.

---

## 2. Ý tưởng thuật toán

Vì mảng đã được sắp xếp, mọi phần tử bằng `target` đều nằm liên tiếp nhau. Ta sử dụng **Tìm kiếm nhị phân (Binary Search)** để đạt độ phức tạp $O(\log n)$ thời gian và $O(1)$ không gian:

1. Gọi `binary_search(arr, n, target, 1)` để tìm chỉ số xuất hiện đầu tiên `first`.
2. Nếu `first == -1` (không tồn tại `target` trong mảng), trả về ngay `0`.
3. Gọi `binary_search(arr, n, target, 0)` để tìm chỉ số xuất hiện cuối cùng `last`.
4. Số lần xuất hiện của `target` là `last - first + 1`.

---

## 3. Giải thích các hàm trong code

* **`binary_search(int arr[], int num_element, int target, int search_first)`**: Hàm tìm kiếm nhị phân dùng chung; khi `search_first = 1` tiếp tục tìm về bên trái để lấy vị trí đầu tiên, khi `search_first = 0` tiếp tục tìm về bên phải để lấy vị trí cuối cùng.
* **`count_occurrences(int arr[], int num_element, int target)`**: Tìm `first` và `last` bằng `binary_search`, trả về `0` nếu không thấy hoặc `last - first + 1` nếu tồn tại.
* **`main()`**: Đọc `target`, số lượng phần tử `num_element` và mảng đã sắp xếp `arr`, sau đó gọi `count_occurrences` và in kết quả.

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
3
```

### Test Case 2:
* **Input:**
```text
9
10
2 5 5 5 6 6 8 9 9 9
```
* **Output:**
```text
3
```

### Test Case 3:
* **Input:**
```text
4
5
1 2 3 6 7
```
* **Output:**
```text
0
```
