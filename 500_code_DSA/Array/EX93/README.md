# Exercise 93: Heap Sort (Out-of-place and In-place implementation in C++ and C)

## 1. Đề bài

> **Array — 93. Heap Sort (Out-of-place and In-place implementation in C++ and C)**
>
> Given an unsorted integer array, sort it in ascending order using the Heap Sort algorithm.

* **Input:**
  * Line 1: An integer $n$, representing the number of elements in the array.
  * Line 2: $n$ integers of the array.
* **Output:** Print the $n$ integers sorted in ascending order separated by spaces.

---

## 2. Ý tưởng thuật toán

**Heap Sort** có hai cách cài đặt: ngoài chỗ (*out-of-place*, tốn $O(n)$ bộ nhớ cho Min-Heap phụ) và tại chỗ (*in-place*, dùng trực tiếp mảng đầu vào làm Max-Heap với không gian phụ $O(1)$). Code dưới đây cài đặt phiên bản **In-place Max-Heap Sort** tối ưu bộ nhớ:

1. **Xây dựng Max-Heap (`Build Max-Heap`):** Duyệt từ nút trong cuối cùng `i = n / 2 - 1` ngược về `0`, gọi `heapify` (vun đống xuống theo vòng lặp) để đảm bảo mọi cây con đều thỏa tính chất Max-Heap (`cha >= con`). Pha này mất tổng thời gian $O(n)$.
2. **Trích xuất phần tử lớn nhất:** Lặp `i` từ `n - 1` về `1`:
   * Hoán đổi phần tử lớn nhất ở gốc `arr[0]` với phần tử cuối vùng heap `arr[i]` để đưa nó về đúng vị trí cuối cùng.
   * Thu nhỏ kích thước heap còn `i` và gọi `heapify(arr, i, 0)` để khôi phục tính chất Max-Heap.

* **Độ phức tạp thời gian:** $O(n \log n)$ trong mọi trường hợp (tốt nhất, trung bình và xấu nhất).
* **Độ phức tạp không gian:** $O(1)$ (vì `heapify` được cài đặt bằng vòng lặp, không dùng ngăn xếp đệ quy).

---

## 3. Giải thích các hàm trong code

* **`swap(int *a, int *b)`**: Hoán đổi giá trị của hai phần tử thông qua con trỏ.
* **`heapify(int arr[], int size, int root)`**: Vun đống xuống (sift-down) bằng vòng lặp cho cây con gốc `root` trong heap kích thước `size` để duy trì tính chất Max-Heap.
* **`heap_sort(int arr[], int num_element)`**: Xây dựng Max-Heap rồi lần lượt đưa phần tử lớn nhất về cuối mảng và khôi phục heap cho đến khi mảng tăng dần.
* **`main()`**: Đọc `num_element` và mảng `arr`, gọi `heap_sort` rồi in mảng đã sắp xếp.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 gồm $n$ số nguyên).*

### Test Case 1:
* **Input:**
```text
6
6 4 7 1 9 -2
```
* **Output:**
```text
-2 1 4 6 7 9
```

### Test Case 2:
* **Input:**
```text
5
5 4 3 2 1
```
* **Output:**
```text
1 2 3 4 5
```

### Test Case 3:
* **Input:**
```text
7
3 1 4 1 5 9 2
```
* **Output:**
```text
1 1 2 3 4 5 9
```
