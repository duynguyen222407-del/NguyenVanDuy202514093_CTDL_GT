# Exercise 39: Find maximum sum of subsequence with no adjacent elements

## 1. Đề bài

> **Array — 39. Find maximum sum of subsequence with no adjacent elements**
>
> Given an integer array, find the maximum possible sum of a non-empty subsequence such that no two chosen elements are adjacent in the original array.

* **Input:**
  * Line 1: An integer $n$, the number of elements in the array.
  * Line 2: $n$ integers of the array.
* **Output:** Print a single integer representing the maximum sum of a non-empty subsequence with no adjacent elements.

---

## 2. Ý tưởng thuật toán

Áp dụng **Quy hoạch động tối ưu bộ nhớ (Space-Optimized DP)** với độ phức tạp thời gian $O(n)$ và không gian $O(1)$:

1. Gọi `dp[i]` là tổng lớn nhất của dãy con khác rỗng không chứa hai phần tử kề nhau xét trong đoạn `[0..i]`.
2. Ta chỉ cần giữ hai trạng thái gần nhất là `prev_prev = dp[i - 2]` và `prev = dp[i - 1]`:
   * Khởi tạo `prev_prev = arr[0]` và `prev = max(arr[0], arr[1])`.
   * Với mỗi `i` từ `2` đến `n - 1`, ta có 3 lựa chọn: bỏ qua `arr[i]` (`prev`), chọn `arr[i]` nối với kết quả trước `i - 1` (`prev_prev + arr[i]`), hoặc bắt đầu mới chỉ lấy mình `arr[i]` (quan trọng khi mảng có số âm). Do đó `curr = max(prev, prev_prev + arr[i], arr[i])`.
   * Dịch chuyển `prev_prev = prev`, `prev = curr`.
3. Kết quả cuối cùng nằm ở `prev`.

---

## 3. Giải thích các hàm trong code

* **`max_sum_non_adjacent(int arr[], int num_element)`**: Dùng hai biến trạng thái `prev_prev` và `prev` tính tổng lớn nhất của dãy con không kề nhau (hỗ trợ cả mảng toàn số âm).
* **`main()`**: Đọc kích thước và các phần tử mảng, gọi `max_sum_non_adjacent` rồi in kết quả.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 gồm $n$ số nguyên).*

### Test Case 1:
* **Input:**
```text
9
1 2 9 4 5 0 4 11 6
```
* **Output:**
```text
26
```

### Test Case 2:
* **Input:**
```text
4
-5 -1 -8 -3
```
* **Output:**
```text
-1
```

### Test Case 3:
* **Input:**
```text
6
5 5 10 100 10 5
```
* **Output:**
```text
110
```
