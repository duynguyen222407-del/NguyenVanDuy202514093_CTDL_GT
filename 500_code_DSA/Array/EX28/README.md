# Find Minimum Sum Subarray of Size `k`

## 1. Đề bài(Problem Statement)
Given an integer array `arr` of size $n$ and a positive integer $k$, find the contiguous subarray of size $k$ that has the **minimum sum**.

* **Input:** Line 1 is $k$, line 2 is $n$, line 3 is $n$ integers of the array.
* **Output:** Print the 0-based index range `[start : end]` of the subarray, or `Invalid` if $k > n$.

## 2. Thuật toán (Algorithm)
Sử dụng phương pháp duyệt vét cạn (**Brute Force**) với độ phức tạp thời gian $O(n \cdot k)$ và không gian $O(1)$:
1. Nếu $k > n$, trả về `NULL` (không hợp lệ).
2. Duyệt tất cả các vị trí bắt đầu hợp lệ $i$ từ $0$ đến $n - k$.
3. Với mỗi $i$, tính tổng `sum` của $k$ phần tử liên tiếp từ `arr[i]` đến `arr[i + k - 1]`.
4. Nếu `sum` nhỏ hơn tổng nhỏ nhất hiện tại, cập nhật lại tổng nhỏ nhất và lưu chỉ số bắt đầu `start_index = i`.

## 3. Giải thích code hàm `find_sub`
* **Struct `subarr`:** Lưu chỉ số bắt đầu (`start_index`) và tổng của mảng con (`sum_elements`).
* **Hàm `find_sub(int* arr, int n, int k, subarr* S)`:**
  * Kiểm tra điều kiện `k > n` để trả về `NULL`.
  * Dùng 2 vòng lặp `for` lồng nhau: vòng ngoài duyệt vị trí bắt đầu `i`, vòng trong cộng dồn $k$ phần tử liên tiếp bằng con trỏ `*(arr + i + j)`.
  * So sánh `sum` với `S->sum_elements` để cập nhật `S->start_index` và trả về con trỏ `S`.

## 4. Test Cases & Output

### Test Case 1: 
**Input:**
```text
3
8
10 4 2 5 6 3 8 1
```
**Output:**
```text
[1 : 3]
```

### Test Case 2: 
**Input:**
```text
2
5
3 -5 2 -4 1
```
**Output:**
```text
[1 : 2]
```

### Test Case 3:
**Input:**
```text
6
4
1 2 3 4
```
**Output:**
```text
Invalid
```