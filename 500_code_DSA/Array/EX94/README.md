# Exercise 94: Check if given array represents min heap or not

## 1. Đề bài

> **Array — 94. Check if given array represents min heap or not**
>
> Given an integer array representing a complete binary tree (0-based indexing, where node `i` has left child `2 * i + 1` and right child `2 * i + 2`), check whether the array represents a valid Min-Heap.

* **Input:**
  * Line 1: An integer $n$, representing the number of elements in the array.
  * Line 2: $n$ integers of the array.
* **Output:** Print `Min heap` if the array satisfies the Min-Heap property, otherwise print `Not a min heap`.

---

## 2. Ý tưởng thuật toán

Một mảng biểu diễn cây nhị phân hoàn chỉnh là **Min-Heap** khi và chỉ khi mọi nút trong (nút có ít nhất một nút con) đều có giá trị nhỏ hơn hoặc bằng các nút con của nó:

1. Các nút trong nằm ở các chỉ số từ `0` đến `(n - 2) / 2` (vì các nút từ `n / 2` trở đi đều là nút lá).
2. Với từng nút `i`, kiểm tra:
   * Nếu tồn tại con trái `left = 2 * i + 1 < n` và `arr[i] > arr[left]` $\Rightarrow$ vi phạm, trả về `0`.
   * Nếu tồn tại con phải `right = 2 * i + 2 < n` và `arr[i] > arr[right]` $\Rightarrow$ vi phạm, trả về `0`.
3. Nếu không có nút nào vi phạm, mảng là một Min-Heap hợp lệ.

* **Độ phức tạp thời gian:** $O(n)$.
* **Độ phức tạp không gian:** $O(1)$.

---

## 3. Giải thích các hàm trong code

* **`is_min_heap(int arr[], int num_element)`**: Duyệt tất cả các nút trong `0 .. (num_element - 2) / 2` để kiểm tra điều kiện `arr[i] <= arr[left]` và `arr[i] <= arr[right]`. Trả về `1` nếu hợp lệ, `0` nếu không.
* **`main()`**: Đọc `num_element` và mảng `arr`, gọi `is_min_heap` và in kết quả.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 gồm $n$ số nguyên).*

### Test Case 1:
* **Input:**
```text
6
1 2 3 4 5 6
```
* **Output:**
```text
Min heap
```

### Test Case 2:
* **Input:**
```text
6
2 3 4 5 10 15
```
* **Output:**
```text
Min heap
```

### Test Case 3:
* **Input:**
```text
6
2 10 4 5 3 15
```
* **Output:**
```text
Not a min heap
```
