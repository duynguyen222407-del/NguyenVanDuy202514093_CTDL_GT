# Exercise 45: Print Right View of a Binary Tree

## 1. Đề bài

> **Binary Tree — 45. Print Right View of a Binary Tree**
>
> Given a binary tree, write an efficient algorithm to print its right view, i.e., the set of all nodes visible when the tree is viewed from the right side (the last node of every level).

* **Input:**
  * Line 1: An integer $n$, representing the number of nodes in the binary tree.
  * Line 2: $n$ integers representing the nodes of the binary tree in level-order.
* **Output:** Print the right view of the binary tree (top to bottom), separated by spaces.

---

## 2. Ý tưởng thuật toán

Tương tự bài Left View (`EX11`), nhưng ta duyệt **DFS ưu tiên nhánh phải trước nhánh trái** với độ phức tạp $O(n)$ thời gian và $O(h)$ không gian:

1. Dùng biến `max_level` (khởi tạo bằng `0`) để ghi nhận mức sâu nhất đã in nút.
2. Vì luôn đệ quy sang **cây con phải (`root->rp`) trước cây con trái (`root->lp`)**, nút đầu tiên được thăm tại mỗi mức mới chính là nút nằm ngoài cùng bên phải của mức đó.
3. Khi `level > *max_level`, in `root->data` và cập nhật `*max_level = level`.
4. Gọi đệ quy tiếp cho `root->rp` rồi `root->lp` với `level + 1`.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút trong cây nhị phân gồm `data`, `lp` và `rp`.
* **`create_Node(int value)`**: Cấp phát bộ nhớ động cho nút mới với giá trị `value` và hai con trỏ `NULL`.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân hoàn chỉnh từ mảng `arr` theo quy tắc chỉ số.
* **`print_right_view(Node* root, int level, int* max_level)`**: Duyệt cây theo thứ tự gốc → phải → trái; mỗi khi chạm tới mức mới (`level > *max_level`), in giá trị nút và cập nhật `*max_level`.
* **`main()`**: Đọc input, dựng cây bằng `create_BinaryTree`, khởi tạo `max_level = 0` và gọi `print_right_view(root, 1, &max_level)`.

---

## 4. Bộ Test Case và Output

*(Định dạng Input: dòng 1 là số phần tử $n$ của cây; dòng 2 gồm $n$ giá trị các nút theo thứ tự duyệt theo mức).*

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

### Test Case 2: Cây nhị phân đầy đủ 7 nút
* **Input:**
```text
7
1 2 3 4 5 6 7
```
* **Output:**
```text
1 3 7 
```

### Test Case 3: Cây có 5 nút (mức 3 lộ nút của nhánh trái)
* **Input:**
```text
5
1 2 3 4 5
```
* **Output:**
```text
1 3 5 
```
