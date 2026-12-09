# Exercise 16: Determine if Two Given Nodes are Cousins of Each Other

## 1. Đề bài

> **Binary Tree — 16. Determine if given two nodes are cousins of each other**
>
> Given a binary tree and two node values `x` and `y`, determine whether they are cousins of each other. Two nodes in a binary tree are cousins if they are at the same level and have different parent nodes.

* **Input:**
  * Line 1: Two integers `x` and `y`.
  * Line 2: An integer $n$, representing the number of nodes in the binary tree.
  * Line 3: $n$ integers representing the nodes of the binary tree in level-order.
* **Output:** Print `True` if `x` and `y` are cousins, otherwise print `False`.

---

## 2. Ý tưởng thuật toán

Ta dùng **duyệt DFS** để xác định mức (`level`) và nút cha (`parent`) của cả hai nút `x` và `y` với độ phức tạp $O(n)$ thời gian và $O(h)$ không gian:

1. Gọi `find_node_info` để tìm `(level_x, parent_x)` của nút `x` và `(level_y, parent_y)` của nút `y`.
2. Nếu một trong hai nút không tồn tại trong cây (`level_x == -1` hoặc `level_y == -1`), trả về `0`.
3. Hai nút là anh em họ (cousins) khi và chỉ khi đồng thời thỏa mãn:
   * Cùng mức: `level_x == level_y`.
   * Khác cha: `parent_x != parent_y`.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút trong cây nhị phân gồm `data`, `lp` và `rp`.
* **`create_Node(int value)`**: Cấp phát bộ nhớ động cho nút mới với giá trị `value` và hai con trỏ `NULL`.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân hoàn chỉnh từ mảng `arr` theo quy tắc chỉ số.
* **`find_node_info(Node* root, int target, int level, Node* parent, int* out_level, Node** out_parent)`**: Tìm đệ quy mức và con trỏ tới nút cha của nút mang giá trị `target`.
* **`are_cousins(Node* root, int x, int y)`**: Lấy thông tin mức và cha của `x`, `y` rồi kiểm tra điều kiện cùng mức và khác cha.
* **`main()`**: Đọc `x`, `y`, số phần tử và mảng đầu vào, dựng cây rồi in `True` hoặc `False`.

---

## 4. Bộ Test Case và Output

*(Định dạng Input: dòng 1 là hai giá trị `x y`; dòng 2 là số phần tử $n$; dòng 3 gồm $n$ giá trị các nút theo thứ tự duyệt theo mức).*

### Test Case 1: Hai nút cùng mức và khác cha
* **Input:**
```text
4 6
7
1 2 3 4 5 6 7
```
* **Output:**
```text
True
```

### Test Case 2: Hai nút cùng mức nhưng cùng cha (anh em ruột)
* **Input:**
```text
4 5
7
1 2 3 4 5 6 7
```
* **Output:**
```text
False
```

### Test Case 3: Hai nút khác mức
* **Input:**
```text
2 6
7
1 2 3 4 5 6 7
```
* **Output:**
```text
False
```
