# Exercise 21: Find Maximum Difference Between Two Elements in an Array

## 1. Đề bài

> **Array — 21. Find maximum difference between two elements in the array by satisfying given constraints**
>
> Given an integer array, find the maximum difference between two elements in it such that the smaller element appears before the larger element.

* **Input:**
  * Line 1: An integer $n$, representing the number of elements in the array.
  * Line 2: $n$ integers of the array.
* **Output:** Print the maximum difference `arr[j] - arr[i]` ($j > i$ and `arr[j] > arr[i]`), or `Non_existent` if no such pair exists.

---

## 2. Ý tưởng thuật toán

Ta duyệt mảng từ phải sang trái trong một lần duy nhất với độ phức tạp thời gian $O(n)$ và không gian $O(1)$:

1. Nếu $n < 2$, không tồn tại cặp phần tử nào nên in `"Non_existent"` và dừng.
2. Khởi tạo `max_so_far = arr[n - 1]` để lưu giá trị lớn nhất đã gặp tính từ cuối mảng về vị trí hiện tại, và cờ `check = 0` đánh dấu đã tìm thấy cặp hợp lệ hay chưa.
3. Duyệt ngược `i` từ `n - 2` về `0`:
   * Nếu `arr[i] >= max_so_far`: Cập nhật lại `max_so_far = arr[i]`.
   * Ngược lại (`arr[i] < max_so_far`): Tính hiệu `diff = max_so_far - arr[i]`. Nếu đây là hiệu đầu tiên (`check == 0`) hoặc `diff > max_diff`, cập nhật `max_diff = diff` và bật `check = 1`.
4. Sau khi duyệt xong, nếu `check == 1` thì in ra `max_diff`, ngược lại in `"Non_existent"`.

---

## 3. Giải thích các hàm trong code

* **`find_max_diff(int arr[], int n)`**: Duyệt ngược mảng từ `n - 2` về `0`, theo dõi giá trị lớn nhất bên phải `max_so_far`, tính hiệu lớn nhất `max_diff` và dùng biến cờ `check` để xử lý trường hợp mảng không tăng (không có cặp thỏa mãn).
* **`main()`**: Đọc số phần tử `num_element` và mảng đầu vào `arr`, sau đó gọi `find_max_diff(arr, num_element)`.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 gồm $n$ số nguyên của mảng).*

### Test Case 1:
* **Input:**
```text
7
2 7 9 5 1 3 5
```
* **Output:**
```text
7
```

### Test Case 2:
* **Input:**
```text
5
9 7 5 3 1
```
* **Output:**
```text
Non_existent
```

### Test Case 3:
* **Input:**
```text
5
-5 -2 4 -1 6
```
* **Output:**
```text
11
```
