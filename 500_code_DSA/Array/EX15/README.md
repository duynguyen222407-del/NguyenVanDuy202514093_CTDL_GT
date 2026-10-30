# Exercise 15: Rearrange an Array with Alternate High and Low Elements

## 1. Đề bài

> **Array — 15. Rearrange the array with alternate high and low elements**
>
> Given an integer array, rearrange it such that every second element becomes greater than its left and right elements. Assume no duplicate elements are present in the array.

* **Input:**
  * Line 1: An integer $n$, representing the number of elements in the array.
  * Line 2: $n$ distinct integers of the array.
* **Output:** Print the rearranged array where every odd-indexed element is greater than its adjacent elements.

---

## 2. Ý tưởng thuật toán

Thay vì phải sắp xếp mảng tốn $O(n \log n)$, ta chỉ cần duyệt một lần qua các chỉ số lẻ (`i = 1, 3, 5, ...`) với độ phức tạp thời gian $O(n)$ và không gian $O(1)$:

1. Tại mỗi vị trí lẻ `i`, ta cần đảm bảo `arr[i]` lớn hơn cả phần tử liền trước `arr[i - 1]` và phần tử liền sau `arr[i + 1]` (nếu tồn tại).
2. Nếu `arr[i - 1] > arr[i]`, ta hoán đổi `arr[i - 1]` và `arr[i]`. Phép đổi này không làm hỏng điều kiện ở vị trí lẻ trước đó (`i - 2`) vì giá trị đặt vào `arr[i - 1]` nhỏ đi.
3. Nếu `i + 1 < num_element` và `arr[i + 1] > arr[i]`, ta hoán đổi `arr[i + 1]` và `arr[i]` để `arr[i]` lớn hơn cả phần tử bên phải.
4. Tiếp tục tăng `i += 2` cho đến hết mảng.

---

## 3. Giải thích các hàm trong code

* **`swap(int arr[], int i, int j)`**: Hoán đổi hai phần tử tại chỉ số `i` và `j` trong mảng `arr` bằng biến tạm `tmp`.
* **`rearrange_arr(int arr[], int num_element)`**: Duyệt các chỉ số lẻ `i = 1, 3, 5, ...` và so sánh `arr[i]` với hai phần tử lân cận `arr[i - 1]`, `arr[i + 1]`, thực hiện đổi chỗ nếu cần để `arr[i]` luôn là đỉnh cục bộ.
* **`main()`**: Đọc số phần tử `num_element` và mảng `arr`, gọi `rearrange_arr(arr, num_element)` rồi in mảng sau khi sắp xếp lại.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 gồm $n$ số nguyên phân biệt của mảng).*

### Test Case 1:
* **Input:**
```text
7
1 2 3 4 5 6 7
```
* **Output:**
```text
1 3 2 5 4 7 6 
```

### Test Case 2:
* **Input:**
```text
5
9 6 8 3 7
```
* **Output:**
```text
6 9 3 8 7 
```

### Test Case 3:
* **Input:**
```text
6
6 9 2 5 1 4
```
* **Output:**
```text
6 9 2 5 1 4 
```
