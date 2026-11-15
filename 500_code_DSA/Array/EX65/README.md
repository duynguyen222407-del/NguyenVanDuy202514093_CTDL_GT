# Exercise 65: Find count of distinct elements in every sub-array of size k

## 1. Đề bài

> **Array — 65. Find count of distinct elements in every sub-array of size k**
>
> Given an array of integers and a positive integer $k$, find the count of distinct elements in every contiguous subarray (window) of size $k$.

* **Input:**
  * Line 1: An integer $k$, representing the window size.
  * Line 2: An integer $n$, representing the number of elements in the array.
  * Line 3: $n$ integers of the array.
* **Output:** Print $n - k + 1$ space-separated integers representing the count of distinct elements in each subarray of size $k$, or `Invalid window size` if $k \le 0$ or $k > n$.

---

## 2. Ý tưởng thuật toán

Kết hợp **Nén tọa độ (Coordinate Compression)** với **Cửa sổ trượt (Sliding Window)**:

1. **Nén tọa độ:** Sắp xếp các cặp `(value, index)` theo giá trị tăng dần bằng Merge Sort để ánh xạ mọi giá trị bất kỳ (kể cả số âm hoặc số rất lớn) về mã định danh `comp[i]` trong đoạn $[0, n - 1]$.
2. **Cửa sổ trượt:** Dùng mảng tần suất `freq[]` kích thước $n$ và biến đếm `distinct`:
   * Xử lý cửa sổ đầu tiên $[0, k - 1]$: tăng `freq[comp[i]]`, nếu trước đó bằng `0` thì tăng `distinct`.
   * Với mỗi vị trí $i$ từ $k$ đến $n - 1$: loại bỏ phần tử rời cửa sổ `comp[i - k]` (nếu tần suất về `0` thì giảm `distinct`), thêm phần tử mới `comp[i]` (nếu tần suất trước đó bằng `0` thì tăng `distinct`) và in `distinct`.

* **Độ phức tạp thời gian:** $O(n \log n)$ (do bước nén tọa độ; bước cửa sổ trượt tốn $O(n)$).
* **Độ phức tạp không gian:** $O(n)$.

---

## 3. Giải thích các hàm trong code

* **`struct Item`**: Lưu cặp giá trị `value` và chỉ số gốc `index` phục vụ nén tọa độ.
* **`merge_items(...)` / `merge_sort_items(...)`**: Sắp xếp mảng `Item` theo `value` tăng dần bằng Merge Sort.
* **`count_distinct_in_windows(int arr[], int num_element, int k)`**: Thực hiện nén tọa độ rồi trượt cửa sổ kích thước `k` để đếm và in số phần tử phân biệt trong từng mảng con.
* **`main()`**: Đọc `k`, `num_element` và mảng `arr`, kiểm tra tính hợp lệ của `k` rồi gọi `count_distinct_in_windows`.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là kích thước cửa sổ $k$, dòng 2 là số phần tử $n$, dòng 3 gồm $n$ số nguyên).*

### Test Case 1:
* **Input:**
```text
4
7
2 1 2 3 2 1 4
```
* **Output:**
```text
3 3 3 4
```

### Test Case 2:
* **Input:**
```text
3
7
1 1 2 1 3 4 4
```
* **Output:**
```text
2 2 3 3 2
```

### Test Case 3:
* **Input:**
```text
3
5
-5 -5 1000000000 -5 0
```
* **Output:**
```text
2 2 3
```
