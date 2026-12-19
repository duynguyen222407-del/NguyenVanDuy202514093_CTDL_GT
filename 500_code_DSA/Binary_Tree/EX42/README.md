# Exercise 42: Determine if a Given Binary Tree is a BST or Not

## 1. Đề bài

> **Binary Tree — 42. Determine if given Binary Tree is a BST or not**
>
> Given a binary tree, determine whether it is a valid Binary Search Tree (BST) or not. For every node, all keys in its left subtree must be strictly less than the node's key, and all keys in its right subtree must be strictly greater than the node's key.

* **Input:**
  * Line 1: An integer $n$, representing the number of nodes in the binary tree.
  * Line 2: $n$ integers representing the nodes of the binary tree in level-order.
* **Output:** Print `True` if the binary tree is a valid BST, otherwise print `False`.

---

## 2. Ý tưởng thuật toán

Không chỉ kiểm tra nút con trực tiếp mà ta phải đảm bảo toàn bộ cây con trái và cây con phải thỏa mãn ràng buộc miền giá trị. Chương trình dùng **đệ quy giới hạn khoảng `(min_val, max_val)`** với độ phức tạp thời gian $O(n)$ và không gian $O(h)$:

1. Bắt đầu từ nút gốc với khoảng hợp lệ mở rộng `(LLONG_MIN, LLONG_MAX)` (kiểu `long long` để xử lý an toàn cả các giá trị biên `INT_MIN` và `INT_MAX`).
2. **Trường hợp cơ sở:** Nếu `root == NULL`, trả về `1` (cây rỗng luôn là BST).
3. **Kiểm tra điều kiện:** Nếu `root->data <= min_val` hoặc `root->data >= max_val`, vi phạm tính chất BST → trả về `0`.
4. **Bước đệ quy:**
   * Kiểm tra cây con trái với khoảng `(min_val, root->data)`.
   * Kiểm tra cây con phải với khoảng `(root->data, max_val)`.
   * Trả về `1` chỉ khi cả hai cây con đều hợp lệ.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút trong cây nhị phân gồm `data`, `lp` và `rp`.
* **`create_Node(int value)`**: Cấp phát bộ nhớ động cho nút mới với giá trị `value` và hai con trỏ `NULL`.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân hoàn chỉnh từ mảng `arr` theo quy tắc chỉ số.
* **`is_BST(Node* root, long long min_val, long long max_val)`**: Kiểm tra đệ quy xem mọi nút trong cây con gốc `root` có nằm chặt trong khoảng `(min_val, max_val)` hay không.
* **`main()`**: Đọc input, dựng cây bằng `create_BinaryTree`, gọi `is_BST(root, LLONG_MIN, LLONG_MAX)` rồi in `True` hoặc `False`.

---

## 4. Bộ Test Case và Output

*(Định dạng Input: dòng 1 là số phần tử $n$ của cây; dòng 2 gồm $n$ giá trị các nút theo thứ tự duyệt theo mức).*

### Test Case 1: Cây nhị phân tìm kiếm hợp lệ
* **Input:**
```text
7
15 10 20 8 12 16 25
```
* **Output:**
```text
True
```

### Test Case 2: Cây vi phạm tính chất BST ở nhánh phải (`14 < 15`)
* **Input:**
```text
7
15 10 20 8 12 14 25
```
* **Output:**
```text
False
```

### Test Case 3: Cây chỉ có 1 nút gốc
* **Input:**
```text
1
10
```
* **Output:**
```text
True
```
