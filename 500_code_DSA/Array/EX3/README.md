# Exercise 3: Print All Subarrays with 0 Sum

## 1. Đề bài

> **Array — 3. Print all sub-arrays with 0 sum**
>
> Given an integer array, print all contiguous subarrays with zero-sum.

* **Input:**
  * Line 1: An integer $n$, representing the number of elements in the array.
  * Line 2: $n$ integers of the array.
* **Output:** Print the index range `[i..j]` of every subarray whose sum equals `0` (each on a new line), or `Subarray not found` if no such subarray exists.

---

## 2. Ý tưởng thuật toán

Ta duyệt tất cả các mảng con liên tiếp bằng hai vòng lặp lồng nhau với độ phức tạp thời gian $O(n^2)$ và không gian phụ $O(1)$:

1. Khởi tạo cờ `check = 0` để đánh dấu có tìm thấy mảng con hợp lệ hay không.
2. Với mỗi vị trí bắt đầu `i` từ `0` đến `n - 1`, khởi tạo `sum = 0`.
3. Cho chỉ số kết thúc `j` chạy từ `i` đến `n - 1`, cộng dồn `sum += arr[j]`.
4. Mỗi khi `sum == 0`, in ra khoảng chỉ số `[i..j]` và gán `check = 1`.
5. Sau khi duyệt xong, nếu `check == 0` thì in ra `"Subarray not found"`.

---

## 3. Giải thích các hàm trong code

* **`print_zero_sum_subarr(int arr[], int num_element)`**: Duyệt mọi cặp chỉ số `(i, j)` bằng hai vòng lặp, tính tổng cộng dồn `sum` trên đoạn `[i..j]` và in ra tất cả các đoạn có tổng bằng `0`. Nếu không tồn tại đoạn nào thì in `"Subarray not found"`.
* **`main()`**: Đọc số lượng phần tử `num_element` cùng mảng `arr`, sau đó gọi `print_zero_sum_subarr(arr, num_element)`.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 gồm $n$ số nguyên của mảng).*

### Test Case 1:
* **Input:**
```text
5
3 4 -7 0 2
```
* **Output:**
```text
[0..2]
[0..3]
[3..3]
```

### Test Case 2:
* **Input:**
```text
4
1 -1 2 -2
```
* **Output:**
```text
[0..1]
[0..3]
[2..3]
```

### Test Case 3:
* **Input:**
```text
4
1 2 3 4
```
* **Output:**
```text
Subarray not found
```
