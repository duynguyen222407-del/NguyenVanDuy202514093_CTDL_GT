# Exercise 114: Inversion Count of an array

## 1. Đề bài

> **Array — 114. Inversion Count of an array**
>
> Given an integer array, find its inversion count. Two elements `arr[i]` and `arr[j]` form an inversion if `i < j` and `arr[i] > arr[j]`.

* **Input:**
  * Line 1: An integer $n$, representing the number of elements in the array.
  * Line 2: $n$ integers of the array.
* **Output:** Print `Inversion count: <count>`.

---

## 2. Ý tưởng thuật toán

Áp dụng **Chia để trị (Divide and Conquer)** bằng cách mở rộng **Merge Sort**:

1. Chia đoạn `[left, right]` thành hai nửa `[left, mid]` và `[mid + 1, right]`. Tổng số cặp nghịch thế bằng tổng số cặp trong nửa trái, cộng số cặp trong nửa phải, cộng số cặp cắt ngang giữa hai nửa.
2. Trong bước trộn (`merge_and_count`) hai nửa đã được sắp xếp tăng dần:
   * Nếu `arr[i] <= arr[j]`: không tạo cặp nghịch thế, chép `arr[i]` sang mảng tạm.
   * Nếu `arr[i] > arr[j]`: vì nửa trái đã tăng dần nên toàn bộ các phần tử từ `arr[i]` đến `arr[mid]` đều lớn hơn `arr[j]`, tạo ra đúng `mid - i + 1` cặp nghịch thế mới.
3. Sử dụng kiểu `long long` vì số cặp nghịch thế tối đa lên tới $\frac{n(n - 1)}{2}$.

* **Độ phức tạp thời gian:** $O(n \log n)$.
* **Độ phức tạp không gian:** $O(n)$.

---

## 3. Giải thích các hàm trong code

* **`merge_and_count(int arr[], int tmp[], int left, int mid, int right)`**: Trộn hai mảng con đã sắp xếp và đếm số cặp nghịch thế cắt ngang giữa hai nửa.
* **`count_inversions_rec(int arr[], int tmp[], int left, int right)`**: Gọi đệ quy chia đôi mảng rồi cộng dồn số cặp nghịch thế từ hai nửa và bước trộn.
* **`count_inversions(int arr[], int num_element)`**: Cấp phát mảng tạm `tmp`, gọi `count_inversions_rec` rồi giải phóng bộ nhớ.
* **`main()`**: Đọc `num_element` và mảng `arr`, gọi `count_inversions` và in kết quả.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 gồm $n$ số nguyên).*

### Test Case 1:
* **Input:**
```text
5
1 9 6 4 5
```
* **Output:**
```text
Inversion count: 5
```

### Test Case 2:
* **Input:**
```text
5
5 4 3 2 1
```
* **Output:**
```text
Inversion count: 10
```

### Test Case 3:
* **Input:**
```text
5
1 2 3 4 5
```
* **Output:**
```text
Inversion count: 0
```
