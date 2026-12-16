# Exercise 31: Print nodes in vertical order of a given Binary Tree (Vertical Traversal)

## 1. Đề bài

> **Binary Tree — 31. Print nodes in vertical order of a given Binary Tree (Vertical Traversal)**
>
> Given a binary tree, print all nodes in vertical order from the leftmost vertical column to the rightmost vertical column. Within the same vertical column (same horizontal distance), nodes are printed in top-to-bottom, left-to-right (level-order) sequence.

* **Input:**
  * Line 1: An integer $n$, representing the length of the level-order array.
  * Line 2: $n$ integers representing the binary tree in level-order (`-1` represents `NULL`).
* **Output:** Print each vertical column on a separate line from leftmost to rightmost, with node values separated by single spaces.

---

## 2. Ý tưởng thuật toán

Ta kết hợp **duyệt BFS** với **phân nhóm theo cột bằng mảng cộng dồn (Counting/Bucket Sort theo HD)**:

1. Duyệt DFS bằng `find_hd_bounds` để xác định biên khoảng cách ngang `[min_hd, max_hd]` và tổng số nút `total` của cây. Số cột dọc là `width = max_hd - min_hd + 1`.
2. Thực hiện BFS từ nút gốc (`hd = 0`), lưu tất cả cặp `(data, hd)` vào mảng `entries` theo đúng thứ tự từ trên xuống dưới, từ trái sang phải, đồng thời đếm số phần tử mỗi cột vào `col_count[hd - min_hd]`.
3. Tính mảng vị trí bắt đầu `col_start` (tổng tiền tố của `col_count`) rồi rải các phần tử trong `entries` vào mảng `buckets`. Vì `entries` đã theo thứ tự BFS, các nút trong từng cột tự động giữ nguyên thứ tự từ trên xuống dưới và từ trái sang phải.
4. Duyệt từng cột `c` từ `0` đến `width - 1` và in tất cả phần tử của cột đó trên một dòng.

* **Độ phức tạp thời gian:** $O(n)$.
* **Độ phức tạp không gian:** $O(n)$.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút của cây nhị phân gồm `data`, `lp` và `rp`.
* **`struct QueueItem`**: Lưu cặp `(node, hd)` cho hàng đợi BFS.
* **`struct Entry`**: Lưu cặp `(data, hd)` của từng nút theo thứ tự BFS.
* **`create_Node(int value)`**: Cấp phát động nút mới với giá trị `value`.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân từ mảng mức `arr` (`-1` biểu diễn `NULL`).
* **`find_hd_bounds(Node* root, int hd, int* min_hd, int* max_hd, int* count)`**: Tìm biên nhỏ nhất, lớn nhất của khoảng cách ngang và đếm tổng số nút.
* **`print_vertical_order(Node* root)`**: Duyệt BFS, phân nhóm các nút vào từng cột dọc rồi in từng cột từ trái sang phải.
* **`free_tree(Node* root)`**: Giải phóng bộ nhớ của cây.
* **`main()`**: Đọc input, dựng cây, gọi `print_vertical_order` và giải phóng bộ nhớ.

---

## 4. Test Cases & Output

### Test Case 1:
* **Input:**
```text
7
1 2 3 4 5 6 7
```
* **Output:**
```text
4
2
1 5 6
3
7
```

### Test Case 2:
* **Input:**
```text
13
1 2 3 -1 -1 5 6 -1 -1 -1 -1 7 8
```
* **Output:**
```text
2 7
1 5
3 8
6
```

### Test Case 3:
* **Input:**
```text
1
10
```
* **Output:**
```text
10
```
