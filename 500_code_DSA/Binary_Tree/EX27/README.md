# Exercise 27: Print All Paths from Root to Leaf Nodes in a Binary Tree

## 1. Đề bài

> **Binary Tree — 27. Print all paths from root to leaf nodes in given binary tree**
>
> Given a binary tree, write a recursive algorithm to print all paths from the root node to every leaf node in it.

* **Input:**
  * Line 1: An integer $n$, representing the number of nodes in the binary tree.
  * Line 2: $n$ integers representing the nodes of the binary tree in level-order.
* **Output:** Print each root-to-leaf path on a separate line with nodes separated by ` -> `.

---

## 2. Ý tưởng thuật toán

Ta sử dụng **duyệt Tiền thứ tự (Preorder DFS)** kết hợp mảng phụ `path[]` để lưu các nút đi qua từ gốc tới nút hiện tại với độ phức tạp thời gian $O(n \cdot h)$ (tổng độ dài các đường đi được in) và không gian $O(n)$:

1. Nếu `root == NULL`, dừng hàm.
2. Lưu `root->data` vào `path[path_len]` và tăng `path_len += 1`.
3. Nếu `root` là nút lá (`root->lp == NULL && root->rp == NULL`), in toàn bộ các phần tử từ `path[0]` đến `path[path_len - 1]` nối với nhau bằng `" -> "` rồi xuống dòng.
4. Ngược lại, gọi đệ quy cho `root->lp` rồi `root->rp` với `path_len` hiện tại (khi quay lui về nút cha, `path_len` tự động giữ nguyên giá trị cũ và nhánh mới sẽ ghi đè vào đúng vị trí).

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút trong cây nhị phân gồm `data`, `lp` và `rp`.
* **`create_Node(int value)`**: Cấp phát bộ nhớ động cho nút mới với giá trị `value` và hai con trỏ `NULL`.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân hoàn chỉnh từ mảng `arr` theo quy tắc chỉ số.
* **`print_paths(Node* root, int path[], int path_len)`**: Duyệt DFS ghi nhận đường đi vào mảng `path[]`; mỗi khi gặp nút lá sẽ in đường đi từ gốc tới lá đó.
* **`main()`**: Đọc input, dựng cây bằng `create_BinaryTree`, khai báo mảng `path` và gọi `print_paths(root, path, 0)`.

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

### Test Case 2: Cây nhị phân có 5 nút
* **Input:**
```text
5
1 2 3 4 5
```
* **Output:**
```text
1 -> 2 -> 4
1 -> 2 -> 5
1 -> 3
```

### Test Case 3: Cây nhị phân đầy đủ 7 nút
* **Input:**
```text
7
1 2 3 4 5 6 7
```
* **Output:**
```text
1 -> 2 -> 4
1 -> 2 -> 5
1 -> 3 -> 6
1 -> 3 -> 7
```
