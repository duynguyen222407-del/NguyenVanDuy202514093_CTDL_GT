# Exercise 38: Find maximum product subarray in a given array

## 1. Đề bài

> **Array — 38. Find maximum product subarray in a given array**
>
> Given an integer array that may contain positive, negative, and zero elements, find the contiguous non-empty subarray that yields the maximum product and output that product.

* **Input:**
  * Line 1: An integer $n$, the number of elements in the array.
  * Line 2: $n$ integers of the array.
* **Output:** Print a single integer representing the maximum product of any contiguous non-empty subarray.

---

## 2. Ý tưởng thuật toán

Do nhân hai số âm tạo ra số dương, tích nhỏ nhất tại bước trước có thể trở thành tích lớn nhất tại bước hiện tại khi gặp số âm. Ta theo dõi đồng thời tích lớn nhất và nhỏ nhất kết thúc tại từng vị trí với độ phức tạp thời gian $O(n)$ và không gian $O(1)$:

1. Khởi tạo `max_ending = min_ending = max_so_far = arr[0]`.
2. Với mỗi `i` từ `1` đến `n - 1`:
   * Lưu tạm `tmp = max_ending`.
   * Cập nhật `max_ending = max(arr[i], arr[i] * max_ending, arr[i] * min_ending)`.
   * Cập nhật `min_ending = min(arr[i], arr[i] * tmp, arr[i] * min_ending)`.
   * Cập nhật `max_so_far = max(max_so_far, max_ending)`.
3. Sử dụng kiểu `long long` để tránh tràn số khi tích lớn.

---

## 3. Giải thích các hàm trong code

* **`max_ll(long long a, long long b)`**: Trả về giá trị lớn hơn giữa hai số nguyên 64-bit `a` và `b`.
* **`min_ll(long long a, long long b)`**: Trả về giá trị nhỏ hơn giữa hai số nguyên 64-bit `a` và `b`.
* **`find_max_product(int arr[], int num_element)`**: Duyệt mảng một lần, duy trì `max_ending` và `min_ending` để tìm và trả về tích mảng con liên tiếp lớn nhất.
* **`main()`**: Đọc số phần tử và mảng đầu vào, gọi `find_max_product` rồi in kết quả.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 gồm $n$ số nguyên).*

### Test Case 1:
* **Input:**
```text
7
-6 4 -5 8 -10 0 8
```
* **Output:**
```text
1600
```

### Test Case 2:
* **Input:**
```text
5
40 0 -20 -10 0
```
* **Output:**
```text
200
```

### Test Case 3:
* **Input:**
```text
3
-2 0 -1
```
* **Output:**
```text
0
```
