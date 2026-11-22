# Exercise 103: Selection Sort (Iterative & Recursive)

## 1. Đề bài

> **Array — 103. Selection sort | Iterative & Recursive**
>
> Given an integer array, sort it using the Selection Sort algorithm (both iterative and recursive implementations).

* **Input:**
  * Line 1: An integer $n$, representing the number of elements in the array.
  * Line 2: $n$ integers of the array.
* **Output:** Print the sorted array in ascending order produced by both the iterative and recursive implementations.

---

## 2. Ý tưởng thuật toán

Thuật toán **Selection Sort** (Sắp xếp chọn) lần lượt tìm phần tử nhỏ nhất trong đoạn chưa được sắp xếp và đưa nó về đúng vị trí ở đầu đoạn đó. Độ phức tạp thời gian là $O(n^2)$:

1. Ở bước thứ `i` (từ `0` đến `n - 2`), coi phần tử nhỏ nhất hiện tại nằm tại chỉ số `min_index = i`.
2. Duyệt `j` từ `i + 1` đến `n - 1`: nếu `arr[j] < arr[min_index]` thì cập nhật `min_index = j`.
3. Sau khi duyệt xong đoạn `[i + 1 ... n - 1]`, nếu `min_index != i` thì hoán đổi `arr[i]` với `arr[min_index]`.
4. Tiếp tục lặp với `i + 1` (hoặc gọi đệ quy cho `i + 1` ở phiên bản đệ quy) cho đến khi `i >= n - 1`.

---

## 3. Giải thích các hàm trong code

* **`swap_two_element(int *A, int *B)`**: Hoán đổi giá trị của hai phần tử thông qua con trỏ và biến tạm `tmp`.
* **`selection_sort(int arr[], int n)`**: Cài đặt Selection Sort theo cách lặp, tìm chỉ số `min_index` nhỏ nhất trong phần chưa sắp xếp và đổi chỗ về vị trí `i`.
* **`selection_sort_rec(int arr[], int i, int n)`**: Cài đặt Selection Sort theo cách đệ quy. Điều kiện dừng là `i >= n - 1`; mỗi lời gọi tìm phần tử nhỏ nhất từ `i` đến `n - 1`, hoán đổi về `arr[i]` rồi gọi đệ quy `selection_sort_rec(arr, i + 1, n)`.
* **`main()`**: Đọc `num_element` và mảng đầu vào (tạo thêm bản sao `arr_copy`), gọi cả `selection_sort` và `selection_sort_rec` rồi in mảng sau khi sắp xếp.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 gồm $n$ số nguyên của mảng).*

### Test Case 1:
* **Input:**
```text
6
3 5 8 4 1 9
```
* **Output:**
```text
Iterative: 1 3 4 5 8 9 
Recursive: 1 3 4 5 8 9 
```

### Test Case 2:
* **Input:**
```text
5
5 4 3 2 1
```
* **Output:**
```text
Iterative: 1 2 3 4 5 
Recursive: 1 2 3 4 5 
```

### Test Case 3:
* **Input:**
```text
4
-3 7 -3 2
```
* **Output:**
```text
Iterative: -3 -3 2 7 
Recursive: -3 -3 2 7 
```
