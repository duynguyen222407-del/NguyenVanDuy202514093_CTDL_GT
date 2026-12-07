# Exercise 13: Print Top View of Binary Tree

## 1. Đề bài

> **Binary Tree — 13. Print Top View of Binary Tree**
>
> Given a binary tree, print its top view from left to right. A node is visible in the top view if it is the top-most node at its horizontal distance from the root.

* **Input:**
  * Line 1: An integer $n$, representing the length of the level-order array.
  * Line 2: $n$ integers representing the binary tree in level-order (`-1` represents `NULL`).
* **Output:** Print the values of the nodes in the top view from left to right, separated by single spaces.

---

## 2. Ý tưởng thuật toán

Ta sử dụng **khoảng cách ngang (Horizontal Distance — HD)** kết hợp **duyệt BFS theo từng mức**:

1. Quy ước nút gốc có $HD = 0$, con trái có $HD - 1$, con phải có $HD + 1$.
2. Dùng DFS `find_hd_bounds` tìm `[min_hd, max_hd]` và tổng số nút `total` để cấp phát mảng `top` và mảng đánh dấu `seen` (khởi tạo toàn `0`) có kích thước `width = max_hd - min_hd + 1`.
3. Duyệt BFS từ nút gốc: với mỗi nút `(curr, hd)` lấy ra từ hàng đợi, đặt `idx = hd - min_hd`. Nếu `seen[idx] == 0`, ghi nhận `top[idx] = curr->data` và đánh dấu `seen[idx] = 1`.
4. Do BFS duyệt theo thứ tự mức tăng dần (từ trên xuống dưới), nút đầu tiên gặp tại mỗi khoảng cách ngang chắc chắn là nút nhìn thấy từ trên xuống.
5. In mảng `top[0 .. width - 1]` từ trái sang phải.

* **Độ phức tạp thời gian:** $O(n)$.
* **Độ phức tạp không gian:** $O(n)$.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút của cây nhị phân gồm `data`, `lp` và `rp`.
* **`struct QueueItem`**: Lưu cặp con trỏ nút `node` và khoảng cách ngang `hd` trong hàng đợi BFS.
* **`create_Node(int value)`**: Cấp phát động và khởi tạo nút mới với giá trị `value`.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân từ mảng duyệt theo mức `arr` (giá trị `-1` biểu diễn `NULL`).
* **`find_hd_bounds(Node* root, int hd, int* min_hd, int* max_hd, int* count)`**: Tìm biên nhỏ nhất, lớn nhất của khoảng cách ngang và đếm số nút thực tế.
* **`print_top_view(Node* root)`**: Duyệt BFS ghi nhận nút xuất hiện đầu tiên ở mỗi cột ngang và in kết quả từ trái sang phải.
* **`free_tree(Node* root)`**: Giải phóng bộ nhớ của cây.
* **`main()`**: Đọc input, dựng cây, gọi `print_top_view` và dọn dẹp bộ nhớ.

---

## 4. Test Cases & Output

### Test Case 1:
* **Input:**
```text
13
1 2 3 -1 4 5 6 -1 -1 -1 -1 7 8
```
* **Output:**
```text
2 1 3 6
```

### Test Case 2:
* **Input:**
```text
11
1 2 -1 -1 3 -1 -1 -1 -1 -1 4
```
* **Output:**
```text
2 1 4
```

### Test Case 3:
* **Input:**
```text
7
1 2 3 4 5 6 7
```
* **Output:**
```text
4 2 1 3 7
```
