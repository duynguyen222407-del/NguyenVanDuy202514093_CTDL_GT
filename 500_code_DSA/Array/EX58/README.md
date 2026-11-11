# Exercise 58: Replace each element of the array by its corresponding rank in the array

## 1. Đề bài

> **Array — 58. Replace each element of the array by its corresponding rank in the array**
>
> Given an array of integers, replace each element by its corresponding rank in the array. The minimum element gets rank 1, the second minimum distinct element gets rank 2, and so on. Equal elements receive the same rank.

* **Input:**
  * Line 1: An integer $n$, representing the number of elements in the array.
  * Line 2: $n$ integers of the array.
* **Output:** Print the transformed array of $n$ ranks separated by spaces.

---

## 2. Ý tưởng thuật toán

Để gán hạng (rank) cho từng phần tử mà vẫn giữ nguyên thứ tự ban đầu, ta sử dụng kỹ thuật **nén tọa độ bằng sắp xếp (Coordinate Compression / Merge Sort)**:

1. Lưu mỗi phần tử thành một cặp `(value, index)` chứa giá trị và chỉ số gốc của nó.
2. Sắp xếp mảng các cặp này theo `value` tăng dần bằng **Merge Sort**.
3. Duyệt qua mảng đã sắp xếp từ trái sang phải với `rank = 1`:
   * Phần tử đầu tiên có hạng là `1`, ghi `arr[items[0].index] = 1`.
   * Với mỗi phần tử tiếp theo `i`, nếu `items[i].value != items[i - 1].value` thì tăng `rank++`. Sau đó ghi `arr[items[i].index] = rank`.

* **Độ phức tạp thời gian:** $O(n \log n)$.
* **Độ phức tạp không gian:** $O(n)$.

---

## 3. Giải thích các hàm trong code

* **`struct Item`**: Lưu cặp giá trị `value` và vị trí ban đầu `index` của một phần tử.
* **`merge_items(...)`**: Trộn hai mảng con `Item` đã sắp xếp theo `value` tăng dần.
* **`merge_sort_items(...)`**: Sắp xếp mảng `Item` theo `value` tăng dần bằng thuật toán Merge Sort.
* **`replace_with_rank(int arr[], int num_element)`**: Tạo mảng `Item`, sắp xếp, gán hạng tương ứng ngược lại vào đúng vị trí gốc trong `arr` và giải phóng bộ nhớ.
* **`main()`**: Đọc `num_element` và mảng `arr`, gọi `replace_with_rank` rồi in mảng kết quả.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 gồm $n$ số nguyên).*

### Test Case 1:
* **Input:**
```text
7
10 8 15 12 6 20 1
```
* **Output:**
```text
4 3 6 5 2 7 1
```

### Test Case 2:
* **Input:**
```text
5
30 10 20 10 30
```
* **Output:**
```text
3 1 2 1 3
```

### Test Case 3:
* **Input:**
```text
4
-5 -10 0 -1
```
* **Output:**
```text
2 1 4 3
```
