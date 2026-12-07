# Exercise 12: Print Bottom View of Binary Tree

## 1. Đề bài

> **Binary Tree — 12. Print Bottom View of Binary Tree**
>
> Given a binary tree, print its bottom view from left to right. A node is included in the bottom view if it is the bottom-most node at its horizontal distance from the root. If multiple nodes share the same horizontal distance and the same level, the rightmost (later in level-order) node is printed.

* **Input:**
  * Line 1: An integer $n$, representing the length of the level-order array.
  * Line 2: $n$ integers representing the binary tree in level-order (`-1` represents `NULL`).
* **Output:** Print the values of the nodes in the bottom view from left to right, separated by single spaces.

---

## 2. Ý tưởng thuật toán

Ta sử dụng khái niệm **khoảng cách ngang (Horizontal Distance — HD)** kết hợp **duyệt BFS theo từng mức**:

1. Quy ước nút gốc có $HD = 0$; khi đi sang con trái thì $HD - 1$, đi sang con phải thì $HD + 1$.
2. Duyệt DFS một lượt bằng `find_hd_bounds` để tìm khoảng `[min_hd, max_hd]` và tổng số nút `total` của cây. Cấp phát mảng `bottom` kích thước `width = max_hd - min_hd + 1`, ánh xạ mỗi khoảng cách ngang `hd` vào chỉ số `hd - min_hd`.
3. Thực hiện BFS từ nút gốc: mỗi lần lấy nút `(curr, hd)` ra khỏi hàng đợi, ghi đè `bottom[hd - min_hd] = curr->data`, sau đó đưa con trái (`hd - 1`) và con phải (`hd + 1`) vào hàng đợi.
4. Vì BFS duyệt theo mức từ trên xuống dưới và từ trái sang phải trên cùng một mức, giá trị cuối cùng được ghi tại mỗi vị trí `hd - min_hd` chính là nút thấp nhất (và phải nhất nếu cùng mức) ở cột đó.
5. In mảng `bottom[0 .. width - 1]` từ trái sang phải.

* **Độ phức tạp thời gian:** $O(n)$, mỗi nút được duyệt đúng 1 lần trong DFS tìm biên và 1 lần trong BFS.
* **Độ phức tạp không gian:** $O(n)$ cho hàng đợi BFS và mảng `bottom`.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút trong cây nhị phân gồm `data`, con trỏ trái `lp` và con trỏ phải `rp`.
* **`struct QueueItem`**: Lưu một cặp `(node, hd)` dùng trong hàng đợi BFS.
* **`create_Node(int value)`**: Cấp phát bộ nhớ động cho nút mới với giá trị `value` và hai con trỏ `NULL`.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân từ mảng mức `arr`, bỏ qua các vị trí có giá trị `-1` (tương ứng `NULL`).
* **`find_hd_bounds(Node* root, int hd, int* min_hd, int* max_hd, int* count)`**: Duyệt DFS tìm `min_hd`, `max_hd` và tổng số nút thực tế trong cây.
* **`print_bottom_view(Node* root)`**: Duyệt BFS để cập nhật nút cuối cùng ở mỗi khoảng cách ngang vào mảng `bottom`, sau đó in kết quả từ trái sang phải.
* **`free_tree(Node* root)`**: Giải phóng bộ nhớ toàn bộ cây nhị phân.
* **`main()`**: Đọc input, dựng cây, gọi `print_bottom_view` và giải phóng bộ nhớ.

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
7 5 8 6
```

### Test Case 2:
* **Input:**
```text
7
1 2 3 4 5 6 7
```
* **Output:**
```text
4 2 6 3 7
```

### Test Case 3:
* **Input:**
```text
1
42
```
* **Output:**
```text
42
```
