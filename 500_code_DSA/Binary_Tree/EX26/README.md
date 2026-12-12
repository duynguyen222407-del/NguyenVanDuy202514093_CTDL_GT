# Exercise 26: Find Lowest Common Ancestor (LCA) of Two Nodes in a Binary Tree

## 1. Đề bài

> **Binary Tree — 26. Find Lowest Common Ancestor (LCA) of two nodes in a binary tree**
>
> Given a binary tree and two nodes `x` and `y`, find their Lowest Common Ancestor (LCA) — the deepest node in the tree that has both `x` and `y` as descendants (a node is allowed to be a descendant of itself).

* **Input:**
  * Line 1: Two integers `x` and `y`, representing the values of the two target nodes.
  * Line 2: An integer $n$, representing the number of nodes in the binary tree.
  * Line 3: $n$ integers representing the nodes of the binary tree in level-order.
* **Output:** Print the value of the LCA node if both `x` and `y` exist in the tree, otherwise print `LCA not found`.

---

## 2. Ý tưởng thuật toán

Ta sử dụng **đệ quy (DFS)** với độ phức tạp thời gian $O(n)$ và không gian $O(h)$:

1. **Kiểm tra tồn tại:** Trước tiên kiểm tra xem cả `x` và `y` có thực sự xuất hiện trong cây bằng hàm `is_present` hay không. Nếu thiếu một trong hai nút thì in `"LCA not found"`.
2. **Tìm LCA (`find_LCA`):**
   * Nếu `root == NULL`, trả về `NULL`.
   * Nếu `root->data == x` hoặc `root->data == y`, trả về `root`.
   * Gọi đệ quy tìm kiếm trong cây con trái (`left_lca`) và cây con phải (`right_lca`).
   * Nếu cả `left_lca` và `right_lca` đều khác `NULL`, nghĩa là `x` và `y` nằm ở hai nhánh khác nhau của `root` → `root` chính là LCA.
   * Ngược lại, trả về nhánh khác `NULL` tìm được.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút trong cây nhị phân gồm `data`, `lp` và `rp`.
* **`create_Node(int value)`**: Cấp phát bộ nhớ động cho nút mới với giá trị `value` và hai con trỏ `NULL`.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân hoàn chỉnh từ mảng `arr` theo quy tắc chỉ số.
* **`is_present(Node* root, int key)`**: Kiểm tra đệ quy xem giá trị `key` có tồn tại trong cây hay không; trả về `1` nếu có, `0` nếu không.
* **`find_LCA(Node* root, int x, int y)`**: Tìm và trả về con trỏ tới nút tổ tiên chung gần nhất của `x` và `y`.
* **`main()`**: Đọc `x`, `y`, số phần tử và mảng đầu vào; dựng cây, kiểm tra sự tồn tại của cả hai nút rồi in giá trị của LCA hoặc `"LCA not found"`.

---

## 4. Bộ Test Case và Output

*(Định dạng Input: dòng 1 là hai giá trị `x y`; dòng 2 là số phần tử $n$; dòng 3 gồm $n$ giá trị các nút theo thứ tự duyệt theo mức).*

### Test Case 1: Hai nút cùng nằm trong một cây con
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
4 7
7
1 2 3 4 5 6 7
```
* **Output:**
```text
1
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
LCA not found
```
