# Exercise 46: Reverse every consecutive m elements of the given subarray

## 1. Đề bài

> **Array — 46. Reverse every consecutive m elements of the given subarray**
>
> Given an integer array, a subarray range `[beg, end]` (0-based, inclusive), and a positive integer `m`, reverse every consecutive group of `m` elements inside `arr[beg..end]`. Only complete groups of `m` elements within `[beg, end]` are reversed; any trailing group with fewer than `m` elements remains unchanged.

* **Input:**
  * Line 1: Three integers `beg`, `end`, `m`.
  * Line 2: An integer $n$, the number of elements in the array.
  * Line 3: $n$ integers of the array.
* **Output:** Print the $n$ elements of the modified array separated by spaces.

---

## 2. Ý tưởng thuật toán

Ta chia đoạn `[beg, end]` thành các khối rời nhau có kích thước đúng `m` và đảo ngược từng khối tại chỗ với độ phức tạp thời gian $O(n)$ và không gian $O(1)$:

1. Kiểm tra và giới hạn biên hợp lệ cho `beg`, `end` trong `[0, n - 1]`; nếu `m <= 1` hoặc `beg > end` thì giữ nguyên mảng.
2. Cho `i` chạy từ `beg` với bước nhảy `m` miễn là `i + m - 1 <= end` (đảm bảo khối hiện tại có đủ `m` phần tử).
3. Với mỗi khối `[i, i + m - 1]`, dùng hai con trỏ `left` và `right` hoán đổi đối xứng các cặp phần tử cho đến khi gặp nhau.

---

## 3. Giải thích các hàm trong code

* **`reverse_range(int arr[], int left, int right)`**: Đảo ngược tại chỗ các phần tử trong đoạn `[left, right]` bằng kỹ thuật hai con trỏ.
* **`reverse_subarray_groups(int arr[], int num_element, int beg, int end, int m)`**: Chuẩn hóa biên `[beg, end]` và gọi `reverse_range` cho từng khối đầy đủ gồm `m` phần tử liên tiếp trong đoạn.
* **`print_array(int arr[], int num_element)`**: In các phần tử của mảng cách nhau bởi một khoảng trắng.
* **`main()`**: Đọc `beg`, `end`, `m`, kích thước mảng và các phần tử, gọi `reverse_subarray_groups` rồi in kết quả.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là `beg end m`, dòng 2 là số phần tử $n$, dòng 3 gồm $n$ số nguyên).*

### Test Case 1:
* **Input:**
```text
1 8 3
10
1 2 3 4 5 6 7 8 9 10
```
* **Output:**
```text
1 4 3 2 7 6 5 8 9 10
```

### Test Case 2:
* **Input:**
```text
1 8 4
10
1 2 3 4 5 6 7 8 9 10
```
* **Output:**
```text
1 5 4 3 2 9 8 7 6 10
```

### Test Case 3:
* **Input:**
```text
0 5 2
6
10 20 30 40 50 60
```
* **Output:**
```text
20 10 40 30 60 50
```
