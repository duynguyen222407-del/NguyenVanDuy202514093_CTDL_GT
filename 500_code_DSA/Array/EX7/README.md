# Exercise 7: Find Maximum Length Subarray Having a Given Sum

## 1. Đề bài

> **Array — 7. Find maximum length sub-array having given sum**
>
> Given an integer array, find the maximum length contiguous subarray having a given sum.

* **Input:**
  * Line 1: An integer `target`, representing the desired sum.
  * Line 2: An integer $n$, representing the number of elements in the array.
  * Line 3: $n$ integers of the array.
* **Output:** Print the elements of the longest subarray whose sum equals `target` separated by spaces, or `Subarray not found` if no such subarray exists.

---

## 2. Ý tưởng thuật toán

Ta xét tất cả các mảng con liên tiếp và lưu lại mảng con có tổng bằng `target` với độ dài lớn nhất (độ phức tạp thời gian $O(n^2)$, không gian $O(1)$):

1. Khởi tạo `max_len = 0` và `end_index = -1`.
2. Với mỗi vị trí bắt đầu `i` từ `0` đến `n - 1`, đặt `sum = 0` và duyệt `j` từ `i` đến `n - 1`.
3. Cộng dồn `sum += arr[j]`. Nếu `sum == target` và độ dài `j - i + 1 > max_len`, cập nhật `max_len = j - i + 1` và `end_index = j`.
4. Sau khi duyệt hết mảng:
   * Nếu `max_len == 0`, in `"Subarray not found"`.
   * Ngược lại, in các phần tử từ chỉ số `end_index - max_len + 1` đến `end_index`.

---

## 3. Giải thích các hàm trong code

* **`find_max_len_subarr(int arr[], int num_element, int target)`**: Duyệt mọi mảng con `[i..j]`, tính tổng và cập nhật độ dài lớn nhất `max_len` cùng vị trí kết thúc `end_index` khi tổng bằng `target`, sau đó in ra mảng con dài nhất tìm được.
* **`main()`**: Đọc tổng mục tiêu `target`, số lượng phần tử `num_element` và mảng `arr`, rồi gọi `find_max_len_subarr(arr, num_element, target)`.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là `target`, dòng 2 là số phần tử $n$, dòng 3 gồm $n$ số nguyên của mảng).*

### Test Case 1:
* **Input:**
```text
8
8
5 6 -5 5 3 5 3 -2
```
* **Output:**
```text
-5 5 3 5 
```

### Test Case 2:
* **Input:**
```text
5
5
1 2 2 1 1
```
* **Output:**
```text
1 2 2 
```

### Test Case 3:
* **Input:**
```text
20
4
1 2 3 4
```
* **Output:**
```text
Subarray not found
```
