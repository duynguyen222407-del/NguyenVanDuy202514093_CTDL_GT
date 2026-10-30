# Exercise 19: Replace Each Array Element with the Product of Every Other Element

## 1. Đề bài

> **Array — 19. Replace each element of array with product of every other element without using / operator**
>
> Given an integer array, replace each element with the product of every other element without using the division operator (`/`).

* **Input:**
  * Line 1: An integer $n$, representing the number of elements in the array.
  * Line 2: $n$ integers of the array.
* **Output:** Print the updated array where each element is replaced by the product of all other elements, separated by spaces.

---

## 2. Ý tưởng thuật toán

Để không dùng phép chia (và xử lý an toàn trường hợp mảng có phần tử `0`), ta sử dụng kỹ thuật **Tích tiền tố (Prefix Product)** và **Tích hậu tố (Suffix Product)** với độ phức tạp thời gian $O(n)$ và không gian $O(n)$:

1. Tạo mảng `left[]` với `left[i]` là tích các phần tử đứng bên trái chỉ số `i`:
   * Khởi tạo `left[0] = 1`.
   * Với `i` từ `1` đến `n - 1`: `left[i] = left[i - 1] * arr[i - 1]`.
2. Tạo mảng `right[]` với `right[i]` là tích các phần tử đứng bên phải chỉ số `i`:
   * Khởi tạo `right[n - 1] = 1`.
   * Với `i` từ `n - 2` về `0`: `right[i] = right[i + 1] * arr[i + 1]`.
3. Với mỗi chỉ số `i`, gán lại `arr[i] = left[i] * right[i]`.

---

## 3. Giải thích các hàm trong code

* **`replace_with_product(int arr[], int num_element)`**: Xây dựng hai mảng phụ `left` (tích bên trái) và `right` (tích bên phải), rồi cập nhật từng phần tử `arr[i] = left[i] * right[i]`.
* **`main()`**: Đọc số phần tử `num_element` và mảng `arr`, gọi `replace_with_product(arr, num_element)` và in ra mảng sau khi biến đổi.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 gồm $n$ số nguyên của mảng).*

### Test Case 1:
* **Input:**
```text
5
1 2 3 4 5
```
* **Output:**
```text
120 60 40 30 24 
```

### Test Case 2:
* **Input:**
```text
5
5 3 4 2 6
```
* **Output:**
```text
144 240 180 360 120 
```

### Test Case 3:
* **Input:**
```text
4
2 0 4 5
```
* **Output:**
```text
0 40 0 0 
```
