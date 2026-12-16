# Exercise 34: Print corner nodes of every level in binary tree

## 1. Đề bài

> **Binary Tree — 34. Print corner nodes of every level in binary tree**
>
> Given a binary tree, print the corner nodes (the leftmost and rightmost nodes) of every level. If a level contains only one node, print that node only once.

* **Input:**
  * Line 1: An integer $n$, representing the length of the level-order array.
  * Line 2: $n$ integers representing the binary tree in level-order (`-1` represents `NULL`).
* **Output:** For each level from top to bottom, print its leftmost and rightmost node values separated by a space (or a single value if the level has only one node).

---

## 2. Ý tưởng thuật toán

Ta sử dụng **duyệt BFS theo từng mức**:

1. Đưa nút gốc vào hàng đợi BFS.
2. Khi hàng đợi chưa rỗng, lấy `level_size = tail - head` là số nút của mức hiện tại.
3. Lặp `i` từ `0` đến `level_size - 1`:
   * Lấy nút `curr` ra khỏi hàng đợi.
   * Nếu `i == 0` (nút ngoài cùng bên trái), in `curr->data`.
   * Ngược lại, nếu `i == level_size - 1` (nút ngoài cùng bên phải, chỉ thực thi khi `level_size >= 2`), in thêm dấu cách và `curr->data`.
   * Đưa các con khác `NULL` của `curr` vào hàng đợi cho mức tiếp theo.
4. Xuống dòng sau khi xử lý xong mỗi mức.

* **Độ phức tạp thời gian:** $O(n)$, mỗi nút vào và ra hàng đợi đúng 1 lần.
* **Độ phức tạp không gian:** $O(n)$ cho hàng đợi BFS.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút của cây nhị phân gồm `data`, `lp` và `rp`.
* **`create_Node(int value)`**: Cấp phát động nút mới với giá trị `value`.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân từ mảng duyệt theo mức `arr` (`-1` đại diện cho `NULL`).
* **`count_nodes(Node* root)`**: Đếm tổng số nút thực tế để cấp phát kích thước hàng đợi vừa đủ.
* **`print_corner_nodes(Node* root)`**: Duyệt BFS từng mức và chỉ in nút đầu tiên cùng nút cuối cùng của mỗi mức.
* **`free_tree(Node* root)`**: Giải phóng bộ nhớ của cây.
* **`main()`**: Đọc input, dựng cây, gọi `print_corner_nodes` và giải phóng bộ nhớ.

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
1
2 3
4 7
```

### Test Case 2:
* **Input:**
```text
11
1 2 3 4 -1 -1 5 -1 6 -1 -1
```
* **Output:**
```text
1
2 3
4 5
6
```

### Test Case 3:
* **Input:**
```text
1
99
```
* **Output:**
```text
99
```
