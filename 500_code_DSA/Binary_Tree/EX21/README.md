# Exercise 21: Determine if a Given Binary Tree is a Subtree of Another Binary Tree

## 1. Đề bài

> **Binary Tree — 21. Determine if given binary tree is a subtree of another binary tree or not**
>
> Given two binary trees, determine whether the second binary tree is a subtree of the first binary tree. A subtree of a tree `T` is a tree consisting of a node in `T` and all of its descendants in `T`.

* **Input:**
  * Line 1: Two integers $n_1$ and $n_2$, representing the number of nodes in the main tree and the candidate subtree.
  * Line 2: $n_1$ integers representing the main binary tree in level-order.
  * Line 3: $n_2$ integers representing the second binary tree in level-order.
* **Output:** Print `True` if the second tree is a subtree of the first tree, otherwise print `False`.

---

## 2. Ý tưởng thuật toán

Ta kết hợp hàm kiểm tra hai cây giống hệt nhau (`is_identical`) với duyệt **đệ quy (DFS)** trên cây chính, độ phức tạp thời gian $O(n_1 \cdot n_2)$ và không gian $O(h_1)$:

1. **Hàm `is_identical(fst_tree, scd_tree)`:** Kiểm tra hai cây có cùng cấu trúc và cùng giá trị tại mọi nút tương ứng hay không.
2. **Hàm `is_subtree(main_tree, sub_tree)`:**
   * Nếu `sub_tree == NULL`, trả về `1` (cây rỗng luôn là cây con).
   * Nếu `main_tree == NULL`, trả về `0`.
   * Nếu `is_identical(main_tree, sub_tree)` đúng, trả về `1`.
   * Ngược lại, tiếp tục kiểm tra đệ quy xem `sub_tree` có là cây con của nhánh trái `main_tree->lp` hoặc nhánh phải `main_tree->rp` hay không.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút trong cây nhị phân gồm `data`, `lp` và `rp`.
* **`create_Node(int value)`**: Cấp phát bộ nhớ động cho nút mới với giá trị `value` và hai con trỏ `NULL`.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân hoàn chỉnh từ mảng `arr` theo quy tắc chỉ số.
* **`is_identical(Node* fst_tree, Node* scd_tree)`**: Kiểm tra đệ quy hai cây nhị phân có giống hệt nhau hay không.
* **`is_subtree(Node* main_tree, Node* sub_tree)`**: Duyệt từng nút của `main_tree` và dùng `is_identical` để kiểm tra xem `sub_tree` có khớp tại nút đó hay không.
* **`main()`**: Đọc kích thước và hai mảng đầu vào, dựng hai cây rồi gọi `is_subtree` và in `True` hoặc `False`.

---

## 4. Bộ Test Case và Output

*(Định dạng Input: dòng 1 là `n1 n2`; dòng 2 là mảng của cây chính; dòng 3 là mảng của cây cần kiểm tra).*

### Test Case 1: Cây thứ hai là cây con phải của gốc
* **Input:**
```text
7 3
1 2 3 4 5 6 7
3 6 7
```
* **Output:**
```text
True
```

### Test Case 2: Khác giá trị nút lá
* **Input:**
```text
7 3
1 2 3 4 5 6 7
3 6 8
```
* **Output:**
```text
False
```

### Test Case 3: Cây con gồm 1 nút lá
* **Input:**
```text
7 1
1 2 3 4 5 6 7
5
```
* **Output:**
```text
True
```
