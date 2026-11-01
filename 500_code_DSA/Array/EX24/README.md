# Exercise 24: Maximum Sum Circular Subarray

## 1. Đề bài

> **Array — 24. Maximum Sum Circular Subarray**
>
> Given a circular integer array (where the end of the array wraps around to the beginning), find a contiguous non-empty subarray with the maximum possible sum and print that sum.

* **Input:**
  * Line 1: An integer $n$, the number of elements in the circular array.
  * Line 2: $n$ integers of the array.
* **Output:** Print a single integer representing the maximum sum of any contiguous non-empty subarray in the circular array.

---

## 2. Ý tưởng thuật toán

Mảng con liên tiếp lớn nhất trong mảng vòng chỉ có thể rơi vào một trong hai trường hợp, giải quyết trong thời gian $O(n)$ và không gian $O(1)$:

1. **Không quấn vòng (non-wrapping):** Nằm hoàn toàn trong đoạn `[0..n-1]`. Tổng lớn nhất là `max_normal = kadane_max(arr, n)`.
2. **Có quấn vòng (wrapping):** Bao gồm một hậu tố và một tiền tố của mảng; phần bị bỏ đi ở giữa chính là mảng con liên tiếp có tổng nhỏ nhất `min_sub = kadane_min(arr, n)`. Khi đó tổng quấn vòng là `total_sum - min_sub`.
3. **Trường hợp biên:** Nếu mọi phần tử đều âm (`max_normal < 0`), `total_sum - min_sub` sẽ bằng `0` (tương ứng mảng con rỗng, không hợp lệ), do đó ta trả về ngay `max_normal`. Ngược lại trả về `max(max_normal, total_sum - min_sub)`.

---

## 3. Giải thích các hàm trong code

* **`kadane_max(int arr[], int num_element)`**: Áp dụng thuật toán Kadane tìm tổng lớn nhất của mảng con liên tiếp không quấn vòng.
* **`kadane_min(int arr[], int num_element)`**: Áp dụng thuật toán Kadane biến thể tìm tổng nhỏ nhất của mảng con liên tiếp.
* **`max_circular_subarray(int arr[], int num_element)`**: Tính tổng toàn mảng, xử lý trường hợp toàn số âm và so sánh kết quả không quấn vòng với kết quả quấn vòng.
* **`main()`**: Đọc kích thước và các phần tử mảng, gọi `max_circular_subarray` rồi in kết quả.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 gồm $n$ số nguyên).*

### Test Case 1:
* **Input:**
```text
8
2 1 -5 4 -3 1 -3 4
```
* **Output:**
```text
7
```

### Test Case 2:
* **Input:**
```text
4
-3 -2 -5 -1
```
* **Output:**
```text
-1
```

### Test Case 3:
* **Input:**
```text
5
5 -3 5 -2 4
```
* **Output:**
```text
12
```
