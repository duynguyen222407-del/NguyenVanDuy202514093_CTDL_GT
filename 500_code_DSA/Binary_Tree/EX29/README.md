# Exercise 29: Find the Distance Between Given Pairs of Nodes in a Binary Tree

## 1. Đề bài

> **Binary Tree — 29. Find the distance between given pairs of nodes in a binary tree**
>
> Given a binary tree and two node values `x` and `y`, find the shortest distance (number of edges) between them in the tree.

* **Input:**
  * Line 1: Two integers `x` and `y`.
  * Line 2: An integer $n$, representing the number of nodes in the binary tree.
  * Line 3: $n$ integers representing the nodes of the binary tree in level-order.
* **Output:** Print the distance (number of edges) between `x` and `y`, or `Node not found` if either node does not exist in the tree.

---

## 2. Ý tưởng thuật toán

Đường đi ngắn nhất giữa hai nút `x` và `y` trong cây nhị phân luôn đi qua **tổ tiên chung gần nhất (LCA)** của chúng. Ta giải bằng đệ quy với độ phức tạp $O(n)$ thời gian và $O(h)$ không gian:

1. Kiểm tra cả `x` và `y` có tồn tại trong cây bằng hàm `find_level(root, key, 0)`. Nếu một trong hai trả về `-1`, in `"Node not found"`.
2. Tìm nút tổ tiên chung gần nhất `lca = find_LCA(root, x, y)`.
3. Khoảng cách giữa `x` và `y` bằng tổng khoảng cách từ `lca` đến `x` và từ `lca` đến `y`:
   $$\text{dist}(x, y) = \text{find\_level}(\text{lca}, x, 0) + \text{find\_level}(\text{lca}, y, 0)$$

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút trong cây nhị phân gồm `data`, `lp` và `rp`.
* **`create_Node(int value)`**: Cấp phát bộ nhớ động cho nút mới với giá trị `value` và hai con trỏ `NULL`.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân hoàn chỉnh từ mảng `arr` theo quy tắc chỉ số.
* **`find_level(Node* root, int key, int level)`**: Tìm độ sâu tương đối của nút mang giá trị `key` tính từ `root` (trả về `-1` nếu không tồn tại).
* **`find_LCA(Node* root, int x, int y)`**: Tìm con trỏ tới nút tổ tiên chung gần nhất của `x` và `y`.
* **`main()`**: Đọc `x`, `y`, số phần tử và mảng đầu vào, dựng cây, tìm `lca` rồi tính và in khoảng cách hoặc `"Node not found"`.

---

## 4. Bộ Test Case và Output

*(Định dạng Input: dòng 1 là `x y`; dòng 2 là số phần tử $n$; dòng 3 gồm $n$ giá trị các nút theo thứ tự duyệt theo mức).*

### Test Case 1: Hai nút cùng cha
* **Input:**
```text
4 5
7
1 2 3 4 5 6 7
```
* **Output:**
```text
2
```

### Test Case 2: Hai nút nằm ở hai nhánh khác nhau của gốc
* **Input:**
```text
4 6
7
1 2 3 4 5 6 7
```
* **Output:**
```text
4
```

### Test Case 3: Một nút không tồn tại trong cây
* **Input:**
```text
4 99
7
1 2 3 4 5 6 7
```
* **Output:**
```text
Node not found
```
