# Exercise 99: Find K’th smallest element in an array

## 1. Đề bài

> **Array — 99. Find K’th smallest element in an array**
>
> Given an integer array and a positive integer $k$ ($1 \le k \le n$), find the $k$-th smallest element in the array.

* **Input:**
  * Line 1: An integer $k$ (1-based rank from smallest).
  * Line 2: An integer $n$, representing the number of elements in the array.
  * Line 3: $n$ integers of the array.
* **Output:** Print `K-th smallest element: <value>`, or `Invalid k` if $k$ is out of range.

---

## 2. Ý tưởng thuật toán

Sử dụng một **Max-Heap kích thước $k$** để luôn lưu giữ $k$ phần tử nhỏ nhất đã duyệt qua:

1. Nạp $k$ phần tử đầu tiên của mảng vào `heap` và xây dựng Max-Heap trong $O(k)$. Khi đó `heap[0]` là phần tử lớn nhất trong nhóm $k$ phần tử nhỏ nhất hiện có.
2. Duyệt từng phần tử `arr[i]` với `i` từ `k` đến `n - 1`:
   * Nếu `arr[i] < heap[0]`: thay `heap[0] = arr[i]` và gọi `max_heapify(heap, k, 0)` để khôi phục Max-Heap.
3. Kết thúc vòng lặp, `heap[0]` chính là phần tử nhỏ thứ $k$ của mảng.

* **Độ phức tạp thời gian:** $O(k + (n - k) \log k) = O(n \log k)$.
* **Độ phức tạp không gian:** $O(k)$.

---

## 3. Giải thích các hàm trong code

* **`swap(int *a, int *b)`**: Hoán đổi giá trị hai số nguyên.
* **`max_heapify(int heap[], int size, int root)`**: Vun đống xuống bằng vòng lặp để duy trì tính chất Max-Heap tại nút gốc `root`.
* **`find_kth_smallest(int arr[], int num_element, int k)`**: Duy trì Max-Heap kích thước `k` chứa $k$ phần tử nhỏ nhất và trả về `heap[0]`.
* **`main()`**: Đọc `k`, `num_element`, mảng `arr`, kiểm tra hợp lệ của `k`, gọi `find_kth_smallest` và in kết quả.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là $k$, dòng 2 là số phần tử $n$, dòng 3 gồm $n$ số nguyên).*

### Test Case 1:
* **Input:**
```text
3
6
7 4 6 3 9 1
```
* **Output:**
```text
K-th smallest element: 4
```

### Test Case 2:
* **Input:**
```text
1
5
10 -3 5 0 -8
```
* **Output:**
```text
K-th smallest element: -8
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
K-th smallest element: 3
```
