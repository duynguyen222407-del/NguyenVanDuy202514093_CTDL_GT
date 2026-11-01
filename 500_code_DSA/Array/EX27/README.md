# Exercise 27: Find maximum sequence of continuous 1’s formed by replacing at-most k zeroes by ones

## 1. Đề bài

> **Array — 27. Find maximum sequence of continuous 1’s formed by replacing at-most k zeroes by ones**
>
> Given a binary array and a non-negative integer `k`, find the maximum length of a continuous sequence of `1`s that can be formed by replacing at most `k` zeroes with ones, along with the 0-based index range of that sequence.

* **Input:**
  * Line 1: A non-negative integer $k$, the maximum number of `0`s allowed to be flipped to `1`.
  * Line 2: An integer $n$, the number of elements in the binary array.
  * Line 3: $n$ binary integers (`0` or `1`).
* **Output:**
  * If a non-empty sequence exists: Line 1 prints `Max length: <len>` and Line 2 prints `Range: [<left>, <right>]` (0-based).
  * If the maximum length is `0`: print `Max length: 0`.

---

## 2. Ý tưởng thuật toán

Sử dụng kỹ thuật **Cửa sổ trượt (Sliding Window)** với độ phức tạp thời gian $O(n)$ và không gian $O(1)$:

1. Duy trì cửa sổ `[left, right]` chứa tối đa `k` số `0` thông qua biến đếm `zero_count`.
2. Mở rộng biên phải `right` từ `0` đến `n - 1`:
   * Nếu `arr[right] == 0`, tăng `zero_count`.
   * Khi `zero_count > k`, thu hẹp biên trái `left` sang phải cho đến khi `zero_count <= k` (nếu `arr[left] == 0` thì giảm `zero_count`).
3. Tại mỗi bước hợp lệ, cập nhật độ dài cửa sổ lớn nhất `window` và vị trí bắt đầu `left_index`.

---

## 3. Giải thích các hàm trong code

* **`find_longest_sequence(int arr[], int num_element, int k)`**: Dùng cửa sổ trượt tìm độ dài lớn nhất và đoạn chỉ số `[left_index, left_index + window - 1]` chứa tối đa `k` số `0`, sau đó in kết quả.
* **`main()`**: Đọc `k`, số phần tử `num_element` và mảng nhị phân `arr`, gọi `find_longest_sequence`.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là $k$, dòng 2 là số phần tử $n$, dòng 3 gồm $n$ số nhị phân `0` hoặc `1`).*

### Test Case 1:
* **Input:**
```text
2
12
1 1 0 1 1 0 1 1 1 1 0 0
```
* **Output:**
```text
Max length: 10
Range: [0, 9]
```

### Test Case 2:
* **Input:**
```text
1
12
1 1 0 1 1 0 1 1 1 1 0 0
```
* **Output:**
```text
Max length: 7
Range: [3, 9]
```

### Test Case 3:
* **Input:**
```text
0
4
0 0 0 0
```
* **Output:**
```text
Max length: 0
```
