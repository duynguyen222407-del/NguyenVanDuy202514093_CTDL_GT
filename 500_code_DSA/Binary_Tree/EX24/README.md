# Exercise 24: Convert a Binary Tree to its Mirror

## 1. Đề bài

> **Binary Tree — 24. Convert binary tree to its mirror**
>
> Given a binary tree, write an efficient algorithm to convert the binary tree into its mirror (swap the left and right subtrees of every node).

* **Input:**
  * Line 1: An integer $n$, representing the number of nodes in the binary tree.
  * Line 2: $n$ integers representing the nodes of the binary tree in level-order.
* **Output:** Print the inorder traversal of the mirrored binary tree, separated by spaces.

---

## 2. Ý tưởng thuật toán

Ta dùng **đệ quy (DFS)** để hoán đổi hai nhánh con trái và phải của mọi nút trong cây với độ phức tạp thời gian $O(n)$ và không gian $O(h)$:

1. **Trường hợp cơ sở:** Nếu `root == NULL`, dừng hàm.
2. **Hoán đổi con trái và con phải:** Đổi chỗ con trỏ `root->lp` và `root->rp`.
3. **Bước đệ quy:** Tiếp tục gọi `convert_mirror(root->lp)` và `convert_mirror(root->rp)`.
4. Sau khi chuyển sang cây gương, gọi `inorder_traverse(root)` để in kết quả (thứ tự duyệt trung thứ tự của cây gương chính là đảo ngược của cây ban đầu).

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút trong cây nhị phân gồm `data`, `lp` và `rp`.
* **`create_Node(int value)`**: Cấp phát bộ nhớ động cho nút mới với giá trị `value` và hai con trỏ `NULL`.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân hoàn chỉnh từ mảng `arr` theo quy tắc chỉ số.
* **`convert_mirror(Node* root)`**: Hoán đổi `root->lp` và `root->rp`, sau đó đệ quy áp dụng cho cả hai cây con để biến đổi cây thành cây gương.
* **`inorder_traverse(Node* root)`**: Duyệt cây theo thứ tự trung thứ tự (trái → gốc → phải) để in kết quả sau khi biến đổi.
* **`main()`**: Đọc input, dựng cây bằng `create_BinaryTree`, gọi `convert_mirror(root)` rồi in ra bằng `inorder_traverse(root)`.

---

## 4. Bộ Test Case và Output

*(Định dạng Input: dòng 1 là số phần tử $n$ của cây; dòng 2 gồm $n$ giá trị các nút theo thứ tự duyệt theo mức. Output là kết quả duyệt trung thứ tự của cây sau khi biến đổi thành cây gương).*

### Test Case 1: Cây chỉ có 1 nút gốc
* **Input:**
```text
1
10
```
* **Output:**
```text
10 
```

### Test Case 2: Cây nhị phân có 7 nút
* **Input:**
```text
7
1 2 3 4 5 6 7
```
* **Output:**
```text
7 3 6 1 5 2 4 
```

### Test Case 3: Cây nhị phân có 5 nút
* **Input:**
```text
5
10 20 30 40 50
```
* **Output:**
```text
30 10 50 20 40 
```
