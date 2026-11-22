# Exercise 104: Bubble Sort (Iterative & Recursive)

## 1. Đề bài

> **Array — 104. Bubble sort | Iterative & Recursive**
>
> Given an integer array, sort it using the Bubble Sort algorithm (both iterative and recursive implementations).

* **Input:**
  * Line 1: An integer $n$, representing the number of elements in the array.
  * Line 2: $n$ integers of the array.
* **Output:** Print the sorted array in ascending order produced by both the iterative and recursive implementations.

---

## 2. Ý tưởng thuật toán

Thuật toán **Bubble Sort** (Sắp xếp nổi bọt) liên tục so sánh các cặp phần tử đứng liền kề nhau và đổi chỗ chúng nếu sai thứ tự. Sau mỗi lượt duyệt, phần tử lớn nhất trong đoạn chưa sắp xếp sẽ được đẩy về cuối đoạn:

1. Ở mỗi lượt duyệt, khởi tạo cờ kiểm tra `check = 0`.
2. Duyệt qua từng cặp phần tử liền kề `arr[j]` và `arr[j + 1]`: nếu `arr[j] > arr[j + 1]` thì đổi chỗ hai phần tử và đặt `check = 1`.
3. Nếu sau cả lượt duyệt mà `check == 0` (không có phép hoán đổi nào xảy ra), mảng đã được sắp xếp hoàn toàn nên dừng sớm để tối ưu thời gian chạy.
4. Phiên bản đệ quy thực hiện một lượt đẩy phần tử lớn nhất về vị trí `n - 1`, sau đó gọi đệ quy sắp xếp `n - 1` phần tử đầu tiên.

---

## 3. Giải thích các hàm trong code

* **`swap_two_element(int *A, int *B)`**: Hoán đổi hai phần tử nguyên thông qua con trỏ và biến tạm `tmp`.
* **`bubble_sort(int arr[], int n)`**: Cài đặt Bubble Sort theo cách lặp, kết hợp biến cờ `check` để dừng sớm nếu mảng đã tăng dần.
* **`bubble_sort_rec(int arr[], int n)`**: Cài đặt Bubble Sort theo cách đệ quy. Điều kiện dừng là `n <= 1` hoặc `check == 0` sau lượt duyệt hiện tại; ngược lại gọi đệ quy `bubble_sort_rec(arr, n - 1)`.
* **`main()`**: Đọc `num_element` và mảng đầu vào vào `arr` và `arr_copy`, gọi lần lượt `bubble_sort` và `bubble_sort_rec` rồi in kết quả ra màn hình.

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
1 2 3 4 5
```
* **Output:**
```text
Iterative: 1 2 3 4 5 
Recursive: 1 2 3 4 5 
```

### Test Case 3:
* **Input:**
```text
5
9 -1 4 -5 2
```
* **Output:**
```text
Iterative: -5 -1 2 4 9 
Recursive: -5 -1 2 4 9 
```
