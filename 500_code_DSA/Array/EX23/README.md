# Exercise 23: Print continuous subarray with maximum sum

## 1. Đề bài

> **Array — 23. Print continuous subarray with maximum sum**
>
> Given an integer array, find and print the contiguous non-empty subarray that has the maximum sum, together with its sum.

* **Input:**
  * Line 1: An integer $n$, the number of elements in the array.
  * Line 2: $n$ integers of the array.
* **Output:**
  * Line 1: `Max sum: <sum>`
  * Line 2: `Subarray: <elements separated by spaces>`

---

## 2. Ý tưởng thuật toán

Mở rộng **thuật toán Kadane** bằng cách theo dõi thêm các chỉ số biên với độ phức tạp thời gian $O(n)$ và không gian $O(1)$:

1. Khởi tạo `max_so_far = max_ending_here = arr[0]`, cùng các chỉ số `start = 0`, `end = 0` (đoạn tốt nhất) và `beg = 0` (điểm bắt đầu của đoạn hiện tại).
2. Khi duyệt `i` từ `1` đến `n - 1`:
   * Nếu `arr[i] > max_ending_here + arr[i]`, bắt đầu lại mảng con từ `i`: `max_ending_here = arr[i]` và `beg = i`.
   * Ngược lại, cộng dồn `max_ending_here += arr[i]`.
   * Nếu `max_ending_here > max_so_far`, cập nhật `max_so_far = max_ending_here`, `start = beg`, và `end = i`.
3. In ra `max_so_far` và các phần tử trong đoạn `[start, end]`.

---

## 3. Giải thích các hàm trong code

* **`print_max_subarray(int arr[], int num_element)`**: Tìm tổng lớn nhất cùng chỉ số `start`, `end` của mảng con liên tiếp đạt tổng lớn nhất rồi in tổng và các phần tử của mảng con đó.
* **`main()`**: Đọc kích thước mảng và các phần tử, gọi `print_max_subarray`.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 gồm $n$ số nguyên).*

### Test Case 1:
* **Input:**
```text
9
-2 1 -3 4 -1 2 1 -5 4
```
* **Output:**
```text
Max sum: 6
Subarray: 4 -1 2 1
```

### Test Case 2:
* **Input:**
```text
4
-5 -2 -8 -3
```
* **Output:**
```text
Max sum: -2
Subarray: -2
```

### Test Case 3:
* **Input:**
```text
7
8 -7 -3 5 6 -2 3
```
* **Output:**
```text
Max sum: 12
Subarray: 5 6 -2 3
```
