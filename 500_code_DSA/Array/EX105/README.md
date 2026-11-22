# Exercise 105: Merge Sort

## 1. Đề bài

> **Array — 105. Merge Sort**
>
> Given an integer array, sort it in ascending order using the Merge Sort algorithm.

* **Input:**
  * Line 1: An integer $n$, representing the number of elements in the array.
  * Line 2: $n$ integers of the array.
* **Output:** Print the sorted array in ascending order, separated by spaces.

---

## 2. Ý tưởng thuật toán

Thuật toán **Merge Sort** (Sắp xếp trộn) hoạt động theo kỹ thuật **Chia để trị (Divide and Conquer)** với độ phức tạp thời gian $O(n \log n)$ và không gian phụ $O(n)$:

1. **Chia (Divide):** Nếu đoạn `[left ... right]` có nhiều hơn 1 phần tử (`left < right`), tìm chỉ số giữa `mid = left + (right - left) / 2` để chia mảng thành hai nửa `[left ... mid]` và `[mid + 1 ... right]`.
2. **Trị (Conquer):** Gọi đệ quy `merge_sort` để sắp xếp từng nửa mảng con.
3. **Trộn (Combine):** Sao chép hai nửa đã sắp xếp vào hai mảng tạm `arr_A` và `arr_B`, sau đó dùng hai chỉ số `index_A`, `index_B` để lần lượt chọn phần tử nhỏ hơn ghi đè trở lại mảng `arr` theo thứ tự tăng dần.

---

## 3. Giải thích các hàm trong code

* **`merge(int arr[], int left, int right, int mid)`**: Tạo hai mảng tạm `arr_A` (độ dài `len_A = mid - left + 1`) và `arr_B` (độ dài `len_B = right - mid`), sao chép dữ liệu từ hai nửa mảng vào rồi trộn lại vào `arr` theo thứ tự tăng dần.
* **`merge_sort(int arr[], int left, int right)`**: Chia đôi đệ quy mảng cho đến khi `left >= right`, sau đó gọi hàm `merge` để gộp hai nửa đã được sắp xếp.
* **`main()`**: Đọc số phần tử `num_element` và mảng đầu vào `arr`, gọi `merge_sort(arr, 0, num_element - 1)` rồi in mảng kết quả.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 gồm $n$ số nguyên của mảng).*

### Test Case 1:
* **Input:**
```text
6
12 3 18 24 0 5
```
* **Output:**
```text
0 3 5 12 18 24 
```

### Test Case 2:
* **Input:**
```text
7
-5 4 2 -1 9 4 0
```
* **Output:**
```text
-5 -1 0 2 4 4 9 
```

### Test Case 3:
* **Input:**
```text
5
9 7 5 3 1
```
* **Output:**
```text
1 3 5 7 9 
```
