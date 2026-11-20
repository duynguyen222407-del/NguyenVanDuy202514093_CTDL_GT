# Exercise 96: Find K’th largest element in an array

## 1. Đề bài

> **Array — 96. Find K’th largest element in an array**
>
> Given an integer array and a positive integer $k$ ($1 \le k \le n$), find the $k$-th largest element in the array.

* **Input:**
  * Line 1: An integer $k$ (1-based rank from largest).
  * Line 2: An integer $n$, representing the number of elements in the array.
  * Line 3: $n$ integers of the array.
* **Output:** Print `K-th largest element: <value>`, or `Invalid k` if $k$ is out of range.

---

## 2. Ý tưởng thuật toán

Sử dụng một **Min-Heap kích thước $k$** để luôn duy trì $k$ phần tử lớn nhất đã duyệt qua:

1. Nạp $k$ phần tử đầu tiên của mảng vào mảng `heap` rồi xây dựng Min-Heap trong thời gian $O(k)$. Khi đó `heap[0]` là phần tử nhỏ nhất trong top $k$ phần tử lớn nhất hiện tại.
2. Duyệt các phần tử còn lại từ `i = k` đến `n - 1`:
   * Nếu `arr[i] > heap[0]`: thay gốc `heap[0] = arr[i]` và gọi `min_heapify(heap, k, 0)` để khôi phục Min-Heap.
3. Sau khi duyệt xong, `heap[0]` chính là phần tử lớn thứ $k$ của toàn mảng.

* **Độ phức tạp thời gian:** $O(k + (n - k) \log k) = O(n \log k)$.
* **Độ phức tạp không gian:** $O(k)$.

---

## 3. Giải thích các hàm trong code

* **`swap(int *a, int *b)`**: Hoán đổi giá trị hai số nguyên.
* **`min_heapify(int heap[], int size, int root)`**: Vun đống xuống bằng vòng lặp để duy trì tính chất Min-Heap tại cây con gốc `root`.
* **`find_kth_largest(int arr[], int num_element, int k)`**: Duy trì Min-Heap kích thước `k` chứa $k$ phần tử lớn nhất và trả về `heap[0]`.
* **`main()`**: Đọc `k`, `num_element`, mảng `arr`, kiểm tra hợp lệ của `k`, gọi `find_kth_largest` và in kết quả.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là $k$, dòng 2 là số phần tử $n$, dòng 3 gồm $n$ số nguyên).*

### Test Case 1:
* **Input:**
```text
2
6
7 4 6 3 9 1
```
* **Output:**
```text
K-th largest element: 7
```

### Test Case 2:
* **Input:**
```text
1
5
-5 -2 -9 -1 -4
```
* **Output:**
```text
K-th largest element: -1
```

### Test Case 3:
* **Input:**
```text
4
6
3 2 3 1 2 4
```
* **Output:**
```text
K-th largest element: 2
```
