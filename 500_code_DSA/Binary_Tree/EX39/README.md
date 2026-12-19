# Exercise 39: Find Maximum Sum Root-to-Leaf Path in a Binary Tree

## 1. Đề bài

> **Binary Tree — 39. Find maximum sum root-to-leaf path in a binary tree**
>
> Given a binary tree, find the maximum sum among all paths starting from the root node and ending at a leaf node.

* **Input:**
  * Line 1: An integer $n$, representing the number of nodes in the binary tree.
  * Line 2: $n$ integers representing the nodes of the binary tree in level-order.
* **Output:** Print a single integer representing the maximum root-to-leaf path sum.

---

## 2. Ý tưởng thuật toán

Ta dùng **đệ quy Hậu thứ tự (Postorder DFS)** để tính tổng đường đi lớn nhất từ mỗi nút tới lá trong cây con của nó với độ phức tạp $O(n)$ thời gian và $O(h)$ không gian:

1. **Trường hợp cơ sở:**
   * Nếu `root == NULL`, trả về `0`.
   * Nếu `root` là nút lá (`root->lp == NULL && root->rp == NULL`), trả về `root->data`.
2. **Nút chỉ có một con:** (tránh rẽ sang nhánh `NULL` gây sai kết quả khi cây có giá trị âm)
   * Nếu `root->lp == NULL`: trả về `root->data + max_root_to_leaf(root->rp)`.
   * Nếu `root->rp == NULL`: trả về `root->data + max_root_to_leaf(root->lp)`.
3. **Nút có đủ hai con:** Trả về `root->data + find_max(max_root_to_leaf(root->lp), max_root_to_leaf(root->rp))`.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút trong cây nhị phân gồm `data`, `lp` và `rp`.
* **`find_max(int a, int b)`**: Trả về giá trị lớn hơn giữa hai số nguyên `a` và `b`.
* **`create_Node(int value)`**: Cấp phát bộ nhớ động cho nút mới với giá trị `value` và hai con trỏ `NULL`.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân hoàn chỉnh từ mảng `arr` theo quy tắc chỉ số.
* **`max_root_to_leaf(Node* root)`**: Tính đệ quy tổng lớn nhất của đường đi từ `root` tới một nút lá (xử lý đúng cả trường hợp nút có 1 con và giá trị âm).
* **`main()`**: Đọc input, dựng cây bằng `create_BinaryTree`, gọi `max_root_to_leaf(root)` và in kết quả.

---

## 4. Bộ Test Case và Output

*(Định dạng Input: dòng 1 là số phần tử $n$ của cây; dòng 2 gồm $n$ giá trị các nút theo thứ tự duyệt theo mức).*

### Test Case 1: Cây nhị phân có 7 nút dương
* **Input:**
```text
7
1 2 3 8 4 5 6
```
* **Output:**
```text
11
```

### Test Case 2: Cây có cả số âm và dương
* **Input:**
```text
5
10 -2 7 8 -4
```
* **Output:**
```text
17
```

### Test Case 3: Cây toàn số âm
* **Input:**
```text
3
-1 -2 -3
```
* **Output:**
```text
-3
```
