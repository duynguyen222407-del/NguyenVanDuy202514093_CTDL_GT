# Exercise 54: Quickselect Algorithm

## 1. Đề bài

> **Array — 54. Quickselect Algorithm**
>
> Given an unsorted integer array and a positive integer $k$ ($1 \le k \le n$), find the $k$-th smallest element in the array using the Quickselect algorithm.

* **Input:**
  * Line 1: An integer $k$ (1-based rank).
  * Line 2: An integer $n$, representing the number of elements in the array.
  * Line 3: $n$ integers of the array.
* **Output:** Print `K-th smallest element: <value>`, or `Invalid k` if $k$ is out of valid range.

---

## 2. Ý tưởng thuật toán

**Quickselect** là thuật toán chọn lọc dựa trên kỹ thuật phân hoạch (**Partition**) của Quicksort nhưng chỉ tiếp tục tìm kiếm trên nửa chứa vị trí mục tiêu `k - 1`:

1. Chọn phần tử giữa `mid = left + (right - left) / 2` làm chốt (`pivot`) và đưa về cuối đoạn `[left, right]` để hạn chế trường hợp xấu khi mảng gần như đã sắp xếp.
2. Phân hoạch đoạn `[left, right]` sao cho mọi phần tử $\le \text{pivot}$ nằm bên trái chỉ số `p_index` và mọi phần tử $> \text{pivot}$ nằm bên phải.
3. So sánh `p_index` với chỉ số đích `k_index = k - 1`:
   * Nếu `p_index == k_index`: trả về `arr[k_index]`.
   * Nếu `k_index < p_index`: thu hẹp sang nửa trái (`right = p_index - 1`).
   * Ngược lại: thu hẹp sang nửa phải (`left = p_index + 1`).

* **Độ phức tạp thời gian:** Trung bình $O(n)$, trường hợp xấu nhất $O(n^2)$.
* **Độ phức tạp không gian:** $O(1)$ (cài đặt vòng lặp, không tốn ngăn xếp đệ quy).

---

## 3. Giải thích các hàm trong code

* **`swap(int *a, int *b)`**: Hoán đổi giá trị hai số nguyên thông qua con trỏ.
* **`partition(int arr[], int left, int right)`**: Chọn phần tử giữa làm chốt, phân hoạch mảng theo sơ đồ Lomuto và trả về vị trí cuối cùng của chốt `p_index`.
* **`quickselect(int arr[], int left, int right, int k_index)`**: Lặp thu hẹp đoạn tìm kiếm `[left, right]` dựa trên vị trí chốt cho đến khi tìm được phần tử ở vị trí `k_index`.
* **`main()`**: Đọc `k`, `num_element` và mảng `arr`, kiểm tra tính hợp lệ của `k`, gọi `quickselect` và in kết quả.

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
K-th smallest element: 3
```

### Test Case 2:
* **Input:**
```text
5
6
7 4 6 3 9 1
```
* **Output:**
```text
K-th smallest element: 7
```

### Test Case 3:
* **Input:**
```text
3
5
5 2 5 1 2
```
* **Output:**
```text
K-th smallest element: 2
```
