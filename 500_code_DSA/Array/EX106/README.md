# Exercise 106: Quicksort

## 1. Đề bài

> **Array — 106. Quicksort**
>
> Given an integer array, sort it in ascending order using the Quicksort algorithm.

* **Input:**
  * Line 1: An integer $n$, representing the number of elements in the array.
  * Line 2: $n$ integers of the array.
* **Output:** Print the sorted array in ascending order, separated by spaces.

---

## 2. Ý tưởng thuật toán

Thuật toán **Quicksort** (Sắp xếp nhanh) áp dụng kỹ thuật **Chia để trị (Divide and Conquer)** với độ phức tạp thời gian trung bình $O(n \log n)$:

1. **Chọn chốt (Pivot):** Chọn phần tử đầu tiên của đoạn hiện tại làm chốt `pivot = arr[left]`.
2. **Phân hoạch (Partition):** Sử dụng hai con trỏ `i = left + 1` đi từ trái sang phải và `j = right` đi từ phải sang trái:
   * Tăng `i` cho đến khi gặp phần tử lớn hơn `pivot`.
   * Giảm `j` cho đến khi gặp phần tử nhỏ hơn `pivot`.
   * Nếu `i < j`, hoán đổi `arr[i]` và `arr[j]`.
   * Khi `i > j`, đưa `pivot` tại `arr[left]` về đúng vị trí `j` bằng cách hoán đổi `arr[left]` và `arr[j]`. Lúc này các phần tử bên trái `j` đều $\le$ `pivot` và bên phải `j` đều $\ge$ `pivot`.
3. **Đệ quy:** Tiếp tục gọi `quick_sort` trên hai đoạn con `[left ... pivot_position - 1]` và `[pivot_position + 1 ... right]`.

---

## 3. Giải thích các hàm trong code

* **`sort_with_pivot(int arr[], int left, int right)`**: Chọn `arr[left]` làm `pivot`, phân hoạch mảng thành hai phần nhỏ hơn và lớn hơn `pivot` bằng hai chỉ số `i`, `j`, đưa `pivot` về đúng vị trí và trả về chỉ số `j`.
* **`quick_sort(int arr[], int left, int right)`**: Dừng khi `right <= left`; ngược lại gọi `sort_with_pivot` để tìm `pivot_position` rồi đệ quy sắp xếp hai nửa trái và phải.
* **`main()`**: Đọc số phần tử `num_element` và mảng đầu vào `arr`, gọi `quick_sort(arr, 0, num_element - 1)` rồi in mảng đã sắp xếp.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 gồm $n$ số nguyên của mảng).*

### Test Case 1:
* **Input:**
```text
6
9 -3 5 2 6 8
```
* **Output:**
```text
-3 2 5 6 8 9 
```

### Test Case 2:
* **Input:**
```text
7
4 2 4 1 3 2 4
```
* **Output:**
```text
1 2 2 3 4 4 4 
```

### Test Case 3:
* **Input:**
```text
5
10 8 6 4 2
```
* **Output:**
```text
2 4 6 8 10 
```
