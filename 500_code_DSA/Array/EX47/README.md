# Exercise 47: Maximum Product Subset Problem

## 1. Đề bài

> **Array — 47. Maximum Product Subset Problem**
>
> Given an integer array, find the maximum possible product of a non-empty subset of its elements.

* **Input:**
  * Line 1: An integer $n$, the number of elements in the array.
  * Line 2: $n$ integers of the array.
* **Output:** Print a single integer representing the maximum product of any non-empty subset.

---

## 2. Ý tưởng thuật toán

Sử dụng chiến lược **Tham lam (Greedy)** chỉ cần một lượt duyệt với độ phức tạp thời gian $O(n)$ và không gian $O(1)$:

1. Nếu mảng chỉ có 1 phần tử, trả về ngay `arr[0]`.
2. Duyệt toàn mảng, tính tích `product` của mọi phần tử khác `0`, đồng thời đếm `neg_count`, `pos_count`, `zero_count` và tìm `max_neg` (số âm lớn nhất, tức có giá trị tuyệt đối nhỏ nhất).
3. Xét các trường hợp:
   * Nếu toàn bộ phần tử là `0` (`zero_count == n`): trả về `0`.
   * Nếu chỉ có đúng 1 số âm, không có số dương nào và có ít nhất một số `0`: chọn phần tử `0` sẽ tốt hơn số âm, trả về `0`.
   * Nếu số lượng số âm là số lẻ (`neg_count % 2 == 1`): loại bỏ số âm có trị tuyệt đối nhỏ nhất bằng cách chia `product /= max_neg` để tích trở thành số dương lớn nhất.
   * Ngược lại (`neg_count` chẵn): trả về `product`.

---

## 3. Giải thích các hàm trong code

* **`find_max_product_subset(int arr[], int num_element)`**: Đếm số phần tử âm, dương, bằng 0, tính tích các số khác 0 và xử lý các trường hợp biên để trả về tích tập con lớn nhất.
* **`main()`**: Đọc kích thước và các phần tử mảng, gọi `find_max_product_subset` rồi in kết quả.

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
15360
```

### Test Case 2:
* **Input:**
```text
4
0 0 -5 0
```
* **Output:**
```text
0
```

### Test Case 3:
* **Input:**
```text
5
-1 -2 -3 0 0
```
* **Output:**
```text
6
```
