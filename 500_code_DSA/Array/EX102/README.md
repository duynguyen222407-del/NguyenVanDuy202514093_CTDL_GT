# Exercise 102: Insertion Sort (Iterative & Recursive)

## 1. Đề bài

> **Array — 102. Insertion sort | Iterative & Recursive**
>
> Given an integer array, sort it using the Insertion Sort algorithm (both iterative and recursive implementations).

* **Input:**
  * Line 1: An integer $n$, representing the number of elements in the array.
  * Line 2: $n$ integers of the array.
* **Output:** Print the sorted array in ascending order produced by both the iterative and recursive implementations.

---

## 2. Ý tưởng thuật toán

Thuật toán **Insertion Sort** (Sắp xếp chèn) chia mảng thành hai phần: phần đầu đã được sắp xếp và phần sau chưa được sắp xếp. Với độ phức tạp thời gian trung bình $O(n^2)$ và không gian $O(1)$ (với phiên bản lặp) hoặc $O(n)$ (ngăn xếp đệ quy):

1. Bắt đầu từ phần tử thứ hai (`i = 1`), lưu giá trị đang xét vào biến `key = arr[i]`.
2. So sánh `key` với các phần tử đứng trước nó từ vị trí `j = i - 1` lùi về đầu mảng.
3. Trong khi `j >= 0` và `arr[j] > key`, dịch phần tử `arr[j]` sang phải một vị trí (`arr[j + 1] = arr[j]`) và giảm `j` đi `1`.
4. Chèn `key` vào vị trí thích hợp `arr[j + 1] = key`.
5. Lặp lại quá trình trên cho đến khi duyệt hết mảng (`i = n - 1`). Phiên bản đệ quy thực hiện cùng bước chèn tại chỉ số `i` rồi gọi đệ quy cho `i + 1`.

---

## 3. Giải thích các hàm trong code

* **`insertion_sort(int arr[], int n)`**: Cài đặt thuật toán Insertion Sort theo cách lặp bằng vòng `for` duyệt `i` từ `1` đến `n - 1` và vòng `while` dịch chuyển các phần tử lớn hơn `key` sang phải.
* **`insertion_sort_rec(int arr[], int i, int n)`**: Cài đặt thuật toán Insertion Sort theo cách đệ quy. Điều kiện dừng là `i >= n`; ở mỗi bước chèn `arr[i]` vào đoạn `[0 ... i - 1]` đã sắp xếp rồi gọi đệ quy `insertion_sort_rec(arr, i + 1, n)`.
* **`main()`**: Đọc số lượng phần tử `num_element` và lưu mảng đầu vào vào `arr` cùng bản sao `arr_copy`, sau đó lần lượt gọi `insertion_sort` và `insertion_sort_rec` rồi in kết quả của cả hai cách.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 gồm $n$ số nguyên của mảng).*

### Test Case 1:
* **Input:**
```text
6
3 8 5 4 1 9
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
10 -2 7 0 -5
```
* **Output:**
```text
Iterative: -5 -2 0 7 10 
Recursive: -5 -2 0 7 10 
```

### Test Case 3:
* **Input:**
```text
1
42
```
* **Output:**
```text
Iterative: 42 
Recursive: 42 
```
