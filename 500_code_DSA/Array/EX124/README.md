# Exercise 124: Find smallest missing element from a sorted array

## 1. Đề bài

> **Array — 124. Find smallest missing element from a sorted array**
>
> Given a sorted array of distinct non-negative integers, find the smallest non-negative integer missing from the array.

* **Input:**
  * Line 1: An integer $n$, representing the number of elements in the array.
  * Line 2: $n$ distinct non-negative integers sorted in ascending order.
* **Output:** Print `Smallest missing element: <value>`.

---

## 2. Ý tưởng thuật toán

Vì mảng chứa các số nguyên không âm phân biệt và đã sắp xếp tăng dần, ta luôn có `arr[i] >= i` với mọi `i`. Nếu không thiếu số nào từ `0` đến `mid` thì `arr[mid] == mid`; ngay khi xuất hiện số bị thiếu đầu tiên ở vị trí `k`, mọi chỉ số `i >= k` sẽ có `arr[i] > i`.

Ta dùng **Tìm kiếm nhị phân (Binary Search)** để tìm chỉ số đầu tiên mà `arr[i] != i`:
1. Khởi tạo `left = 0`, `right = n - 1`.
2. Tính `mid = left + (right - left) / 2`:
   * Nếu `arr[mid] == mid`: không có số nào bị thiếu ở đoạn `[0, mid]`, tìm tiếp nửa phải (`left = mid + 1`).
   * Ngược lại (`arr[mid] > mid`): số thiếu nhỏ nhất nằm ở đoạn `[left, mid]`, thu hẹp về nửa trái (`right = mid - 1`).
3. Khi vòng lặp kết thúc, `left` chính là số nguyên không âm nhỏ nhất bị thiếu (kể cả trường hợp thiếu `0` hoặc mảng đầy đủ `0..n-1` thì trả về `n`).

* **Độ phức tạp thời gian:** $O(\log n)$.
* **Độ phức tạp không gian:** $O(1)$.

---

## 3. Giải thích các hàm trong code

* **`find_smallest_missing(int arr[], int num_element)`**: Thực hiện tìm kiếm nhị phân tìm vị trí đầu tiên có `arr[i] != i` và trả về `left`.
* **`main()`**: Đọc `num_element` và mảng đã sắp xếp `arr`, gọi `find_smallest_missing` rồi in kết quả.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 gồm $n$ số nguyên không âm phân biệt đã sắp xếp tăng dần).*

### Test Case 1:
* **Input:**
```text
7
0 1 2 6 9 11 15
```
* **Output:**
```text
Smallest missing element: 3
```

### Test Case 2:
* **Input:**
```text
8
1 2 3 4 6 9 11 15
```
* **Output:**
```text
Smallest missing element: 0
```

### Test Case 3:
* **Input:**
```text
7
0 1 2 3 4 5 6
```
* **Output:**
```text
Smallest missing element: 7
```
