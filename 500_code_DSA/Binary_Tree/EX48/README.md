# Exercise 48: Build Binary Tree from given Parent array

## 1. Đề bài

> **Binary Tree — 48. Build Binary Tree from given Parent array**
>
> Given an integer array `parent[]` of size $n$ representing a binary tree, where `parent[i]` is the parent of node `i` (labeled `0` to `n - 1`) and `parent[i] == -1` denotes the root node, build the binary tree. When iterating `i` from `0` to `n - 1`, attach node `i` as the left child of `parent[i]` if it is free, otherwise as the right child.

* **Input:**
  * Line 1: An integer $n$, representing the number of nodes in the binary tree.
  * Line 2: $n$ integers representing the `parent[]` array (`-1` marks the root node).
* **Output:** Print the in-order traversal of the constructed binary tree, separated by single spaces.

---

## 2. Ý tưởng thuật toán

Ta dựng cây trực tiếp trong **thời gian tuyến tính $O(n)$** nhờ mảng con trỏ `nodes[]` ánh xạ từ chỉ số nút sang địa chỉ nút:

1. Tạo mảng con trỏ `nodes[0 .. n - 1]`, khởi tạo trước tất cả $n$ nút với `nodes[i] = create_Node(i)`.
2. Duyệt `i` từ `0` đến `n - 1`:
   * Nếu `parent[i] == -1`, đánh dấu `root = nodes[i]`.
   * Ngược lại, lấy nút cha `p = nodes[parent[i]]`. Nếu `p->lp == NULL` thì gắn `p->lp = nodes[i]`; ngược lại gắn `p->rp = nodes[i]`.
3. Giải phóng mảng con trỏ phụ `nodes` (giữ nguyên các nút cây) và in duyệt trung thứ tự (in-order) của cây vừa dựng.

* **Độ phức tạp thời gian:** $O(n)$.
* **Độ phức tạp không gian:** $O(n)$ cho mảng con trỏ `nodes[]` và các nút của cây.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút của cây nhị phân gồm `data`, `lp` và `rp`.
* **`create_Node(int value)`**: Cấp phát động nút mới với giá trị `value` và hai con trỏ `NULL`.
* **`create_BinaryTree(int* parent, int n)`**: Tạo $n$ nút từ `0` đến `n - 1`, nối quan hệ cha-con dựa trên mảng `parent[]` rồi trả về con trỏ gốc `root`.
* **`inorder_traverse(Node* root, int* first)`**: In cây theo thứ tự trung thứ tự, ngăn cách bởi khoảng trắng.
* **`free_tree(Node* root)`**: Giải phóng bộ nhớ toàn bộ cây.
* **`main()`**: Đọc kích thước $n$ và mảng `parent[]`, dựng cây bằng `create_BinaryTree`, in duyệt in-order và giải phóng bộ nhớ.

---

## 4. Test Cases & Output

### Test Case 1:
* **Input:**
```text
7
-1 0 0 1 2 2 4
```
* **Output:**
```text
3 1 0 6 4 2 5
```

### Test Case 2:
* **Input:**
```text
7
1 5 5 2 2 -1 3
```
* **Output:**
```text
0 1 5 6 3 2 4
```

### Test Case 3:
* **Input:**
```text
1
-1
```
* **Output:**
```text
0
```
