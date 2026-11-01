# Exercise 22: Maximum subarray problem (Kadane’s algorithm)

## 1. Đề bài

> **Array — 22. Maximum subarray problem (Kadane’s algorithm)**
>
> Given an integer array (which may contain both positive and negative numbers), find the contiguous non-empty subarray that has the largest sum and output its sum.

* **Input:**
  * Line 1: An integer $n$, the number of elements in the array.
  * Line 2: $n$ integers of the array.
* **Output:** Print a single integer representing the maximum sum of any contiguous non-empty subarray.

---

## 2. Ý tưởng thuật toán

Áp dụng **thuật toán Kadane** với độ phức tạp thời gian $O(n)$ và không gian $O(1)$:

1. Khởi tạo `max_ending_here = arr[0]` (tổng mảng con lớn nhất kết thúc tại vị trí hiện tại) và `max_so_far = arr[0]` (tổng lớn nhất toàn cục).
2. Với mỗi phần tử `arr[i]` từ `1` đến `n - 1`:
   * Ta có hai lựa chọn: nối tiếp mảng con trước đó (`max_ending_here + arr[i]`) hoặc bắt đầu một mảng con mới tại `arr[i]`. Chọn giá trị lớn hơn cho `max_ending_here`.
   * Cập nhật `max_so_far = max(max_so_far, max_ending_here)`.
3. Cách khởi tạo từ `arr[0]` đảm bảo xử lý đúng cả trường hợp mảng gồm toàn số âm.

---

## 3. Giải thích các hàm trong code

* **`kadane_max_sum(int arr[], int num_element)`**: Thực hiện thuật toán Kadane duyệt qua mảng một lần và trả về tổng lớn nhất của mảng con liên tiếp khác rỗng.
* **`main()`**: Đọc số phần tử và mảng đầu vào, gọi `kadane_max_sum` rồi in kết quả.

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
6
```

### Test Case 2:
* **Input:**
```text
5
-8 -3 -6 -2 -5
```
* **Output:**
```text
-2
```

### Test Case 3:
* **Input:**
```text
6
2 3 -1 4 -2 5
```
* **Output:**
```text
11
```
