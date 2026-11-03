# Exercise 30: Find the length of smallest subarray whose sum of elements is greater than the given number

## 1. Đề bài

> **Array — 30. Find the length of smallest subarray whose sum of elements is greater than the given number**
>
> Given an array of positive integers and a positive integer `k`, find the length of the smallest contiguous subarray whose sum of elements is strictly greater than `k`.

* **Input:**
  * Line 1: An integer $k$, the threshold value.
  * Line 2: An integer $n$, the number of elements in the array.
  * Line 3: $n$ positive integers of the array.
* **Output:** Print `Smallest length: <len>` if such a subarray exists, or `No subarray exists` otherwise.

---

## 2. Ý tưởng thuật toán

Vì mọi phần tử đều dương, tổng cửa sổ đơn điệu tăng khi mở rộng và giảm khi thu hẹp. Ta dùng kỹ thuật **Cửa sổ trượt (Sliding Window)** với độ phức tạp thời gian $O(n)$ và không gian $O(1)$:

1. Khởi tạo `left = 0`, `window_sum = 0`, `min_len = INT_MAX`.
2. Duyệt `right` từ `0` đến `n - 1`, cộng `arr[right]` vào `window_sum`.
3. Khi `window_sum > k` và `left <= right`:
   * Cập nhật `min_len = min(min_len, right - left + 1)`.
   * Trừ `arr[left]` khỏi `window_sum` và tăng `left` để cố gắng thu nhỏ độ dài cửa sổ.
4. Nếu `min_len == INT_MAX` nghĩa là tổng cả mảng vẫn không lớn hơn `k`.

---

## 3. Giải thích các hàm trong code

* **`find_smallest_subarray(int arr[], int num_element, long long k)`**: Dùng hai con trỏ trượt `left`, `right` tìm và trả về độ dài nhỏ nhất của mảng con liên tiếp có tổng lớn hơn `k` (hoặc `INT_MAX` nếu không tồn tại).
* **`main()`**: Đọc `k`, số phần tử `num_element` và mảng `arr`, gọi `find_smallest_subarray` rồi in kết quả.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là $k$, dòng 2 là số phần tử $n$, dòng 3 gồm $n$ số nguyên dương).*

### Test Case 1:
* **Input:**
```text
20
8
1 2 3 4 5 6 7 8
```
* **Output:**
```text
Smallest length: 3
```

### Test Case 2:
* **Input:**
```text
7
8
1 2 3 4 5 6 7 8
```
* **Output:**
```text
Smallest length: 1
```

### Test Case 3:
* **Input:**
```text
40
8
1 2 3 4 5 6 7 8
```
* **Output:**
```text
No subarray exists
```
