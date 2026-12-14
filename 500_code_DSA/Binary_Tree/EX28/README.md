# Exercise 28: Find Ancestors of a Given Node in a Binary Tree

## 1. Đề bài

> **Binary Tree — 28. Find ancestors of given node in a Binary Tree**
>
> Given a binary tree and a target node value, find and print all ancestors of that node in the tree.

* **Input:**
  * Line 1: An integer `target`, representing the value of the node whose ancestors are to be found.
  * Line 2: An integer $n$, representing the number of nodes in the binary tree.
  * Line 3: $n$ integers representing the nodes of the binary tree in level-order.
* **Output:** Print all ancestor values of `target` (from its parent up to the root) separated by spaces, `No ancestors` if `target` is the root node, or `Node not found` if `target` is not in the tree.

---

## 2. Ý tưởng thuật toán

Ta dùng **đệ quy (DFS)** tìm kiếm nút `target` và in ra các nút tổ tiên trong quá trình quay lui với độ phức tạp thời gian $O(n)$ và không gian $O(h)$:

1. **Trường hợp cơ sở 1:** Nếu `root == NULL`, trả về `0`.
2. **Trường hợp cơ sở 2:** Nếu `root->data == target`, trả về `1` (đã tìm thấy nút đích).
3. **Bước đệ quy:** Tìm kiếm `target` ở cây con trái hoặc cây con phải. Nếu một trong hai nhánh trả về `1`, thì nút `root` hiện tại chắc chắn là tổ tiên của `target` → in `root->data` và tiếp tục trả về `1` lên cha.
4. Trong `main()`, xử lý riêng trường hợp nút gốc chính là `target` (`"No ancestors"`) và trường hợp không tìm thấy nút trong cây (`"Node not found"`).

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút trong cây nhị phân gồm `data`, `lp` và `rp`.
* **`create_Node(int value)`**: Cấp phát bộ nhớ động cho nút mới với giá trị `value` và hai con trỏ `NULL`.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân hoàn chỉnh từ mảng `arr` theo quy tắc chỉ số.
* **`print_ancestors(Node* root, int target)`**: Tìm kiếm đệ quy nút mang giá trị `target`; trả về `1` và in giá trị các nút nằm trên đường đi từ `target` ngược lên gốc, hoặc trả về `0` nếu không thấy.
* **`main()`**: Đọc `target`, số phần tử và mảng đầu vào, dựng cây bằng `create_BinaryTree`, rồi xử lý kết quả gọi `print_ancestors(root, target)`.

---

## 4. Bộ Test Case và Output

*(Định dạng Input: dòng 1 là giá trị nút `target`; dòng 2 là số phần tử $n$; dòng 3 gồm $n$ giá trị các nút theo thứ tự duyệt theo mức).*

### Test Case 1: Nút lá ở mức sâu nhất
* **Input:**
```text
7
7
1 2 3 4 5 6 7
```
* **Output:**
```text
3 1 
```

### Test Case 2: Nút đích chính là nút gốc
* **Input:**
```text
1
7
1 2 3 4 5 6 7
```
* **Output:**
```text
No ancestors
```

### Test Case 3: Nút đích không tồn tại trong cây
* **Input:**
```text
99
7
1 2 3 4 5 6 7
```
* **Output:**
```text
Node not found
```
