# Exercise 64: Partition an Array into Two Subarrays with the Same Sum

## 1. Đề bài

> **Array — 64. Partition an array into two sub-arrays with the same sum**
>
> Given an integer array, partition it into two non-empty contiguous subarrays having the same sum of elements.

* **Input:**
  * Line 1: An integer $n$, representing the number of elements in the array.
  * Line 2: $n$ integers of the array.
* **Output:** Print the two subarrays on two separate lines (elements separated by spaces), or `Cannot partition` if no valid partition exists.

---

## 2. Ý tưởng thuật toán

Ta dùng tổng toàn mảng kết hợp tổng cộng dồn từ trái sang phải để tìm vị trí chia mảng trong $O(n)$ thời gian và $O(1)$ không gian phụ:

1. Tính tổng tất cả các phần tử của mảng `total_sum`.
2. Khởi tạo `sum_so_far = 0` và duyệt `i` từ `0` đến `n - 2` (đảm bảo cả hai mảng con đều khác rỗng):
   * Cộng dồn `sum_so_far += arr[i]`.
   * Tổng phần còn lại bên phải là `total_sum - sum_so_far`.
   * Nếu `sum_so_far == total_sum - sum_so_far`, trả về chỉ số bắt đầu của mảng con thứ hai là `i + 1`.
3. Nếu duyệt hết mà không có vị trí thỏa mãn, trả về `-1`.

---

## 3. Giải thích các hàm trong code

* **`find_partition_index(int arr[], int num_element)`**: Tính `total_sum`, sau đó duyệt tìm chỉ số phân hoạch `i + 1` sao cho tổng đoạn `[0..i]` bằng tổng đoạn `[i+1..n-1]`; trả về `-1` nếu không tìm thấy.
* **`main()`**: Đọc số phần tử `num_element` và mảng `arr`, gọi `find_partition_index`, rồi in hai mảng con trên hai dòng hoặc `"Cannot partition"`.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 gồm $n$ số nguyên của mảng).*

### Test Case 1:
* **Input:**
```text
5
6 -4 -3 2 3
```
* **Output:**
```text
6 -4 
-3 2 3 
```

### Test Case 2:
* **Input:**
```text
5
1 2 3 3 3
```
* **Output:**
```text
1 2 3 
3 3 
```

### Test Case 3:
* **Input:**
```text
4
1 2 3 5
```
* **Output:**
```text
Cannot partition
```
