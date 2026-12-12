# Exercise 23: Check if given binary Tree has symmetric structure or not

## 1. Đề bài

> **Binary Tree — 23. Check if given binary Tree has symmetric structure or not**
>
> Given a binary tree, write an efficient algorithm to check whether it has a symmetric structure or not, meaning its left and right subtrees are structural mirror images of each other (regardless of node data values).

* **Input:**
  * Line 1: An integer $n$, representing the length of the level-order array.
  * Line 2: $n$ integers representing the binary tree in level-order (`-1` represents `NULL`).
* **Output:** Print `True` if the tree has a symmetric structure, otherwise print `False`.

---

## 2. Ý tưởng thuật toán

Ta dùng **đệ quy đồng thời trên cặp cây con trái và phải** để kiểm tra tính đối xứng về cấu trúc:

1. Cây rỗng (`root == NULL`) mặc nhiên có cấu trúc đối xứng.
2. Hàm `is_mirror_structure(left, right)` so sánh hai nhánh đối xứng nhau:
   * Nếu cả `left` và `right` đều là `NULL` $\rightarrow$ trả về `1`.
   * Nếu chỉ một trong hai là `NULL` $\rightarrow$ trả về `0`.
   * Nếu cả hai đều tồn tại, tiếp tục kiểm tra đệ quy hai cặp đối xứng gương: `(left->lp, right->rp)` và `(left->rp, right->lp)`. Không cần so sánh `data` vì đề bài chỉ xét cấu trúc.

* **Độ phức tạp thời gian:** $O(n)$, mỗi nút được thăm tối đa một lần.
* **Độ phức tạp không gian:** $O(h)$ cho ngăn xếp đệ quy, với $h$ là chiều cao của cây.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút của cây nhị phân gồm `data`, `lp` và `rp`.
* **`create_Node(int value)`**: Cấp phát bộ nhớ động cho nút mới với giá trị `value` và hai con trỏ `NULL`.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân từ mảng duyệt theo mức `arr` (`-1` đại diện cho `NULL`).
* **`is_mirror_structure(Node* left, Node* right)`**: Kiểm tra đệ quy xem hai cây con `left` và `right` có phải ảnh gương về mặt cấu trúc hay không.
* **`is_symmetric_structure(Node* root)`**: Kiểm tra cấu trúc đối xứng của toàn bộ cây bắt đầu từ `root->lp` và `root->rp`.
* **`free_tree(Node* root)`**: Giải phóng bộ nhớ toàn bộ cây.
* **`main()`**: Đọc input, dựng cây, gọi `is_symmetric_structure`, in `True` hoặc `False` và giải phóng bộ nhớ.

---

## 4. Test Cases & Output

### Test Case 1:
* **Input:**
```text
7
1 2 3 -1 4 5 -1
```
* **Output:**
```text
True
```

### Test Case 2:
* **Input:**
```text
7
1 2 3 -1 4 -1 5
```
* **Output:**
```text
False
```

### Test Case 3:
* **Input:**
```text
6
1 2 3 4 5 6
```
* **Output:**
```text
False
```
