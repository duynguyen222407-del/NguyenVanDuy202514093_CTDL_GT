# Exercise 25: Check if binary tree can be converted to another by doing any no. of swaps of left & right child

## 1. Đề bài

> **Binary Tree — 25. Check if binary tree can be converted to another by doing any no. of swaps of left & right child**
>
> Given two binary trees, determine whether the first binary tree can be converted into the second binary tree by performing any number of swaps between the left and right children of any nodes.

* **Input:**
  * Line 1: Two integers $n_1$ and $n_2$, representing the lengths of the level-order arrays of the two binary trees.
  * Line 2: $n_1$ integers representing the first binary tree in level-order (`-1` represents `NULL`).
  * Line 3: $n_2$ integers representing the second binary tree in level-order (`-1` represents `NULL`).
* **Output:** Print `True` if one tree can be converted to the other by swapping left and right children, otherwise print `False`.

---

## 2. Ý tưởng thuật toán

Ta dùng **đệ quy so sánh hai cây** xét cả hai khả năng hoán đổi hoặc không hoán đổi con trái và con phải tại mỗi nút:

1. Nếu cả hai nút `fst_tree` và `scd_tree` đều là `NULL` $\rightarrow$ trả về `1`.
2. Nếu chỉ một trong hai nút là `NULL`, hoặc `fst_tree->data != scd_tree->data` $\rightarrow$ trả về `0`.
3. Ngược lại, hai cây con tương đương khi thỏa mãn **ít nhất một** trong hai trường hợp:
   * **Không hoán đổi:** `(fst_tree->lp, scd_tree->lp)` tương đương và `(fst_tree->rp, scd_tree->rp)` tương đương.
   * **Có hoán đổi:** `(fst_tree->lp, scd_tree->rp)` tương đương và `(fst_tree->rp, scd_tree->lp)` tương đương.

* **Độ phức tạp thời gian:** $O(n)$ khi các nút có giá trị phân biệt; trong trường hợp xấu nhất (nhiều nút trùng giá trị) là $O(n^2)$.
* **Độ phức tạp không gian:** $O(h)$ cho ngăn xếp đệ quy, với $h$ là chiều cao cây.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút của cây nhị phân gồm `data`, `lp` và `rp`.
* **`create_Node(int value)`**: Cấp phát động nút mới với giá trị `value` và hai con trỏ `NULL`.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân từ mảng mức `arr` (`-1` biểu diễn `NULL`).
* **`can_convert_by_swaps(Node* fst_tree, Node* scd_tree)`**: Kiểm tra đệ quy khả năng biến đổi `fst_tree` thành `scd_tree` bằng phép hoán đổi con trái/phải; trả về `1` nếu được và `0` nếu không.
* **`free_tree(Node* root)`**: Giải phóng bộ nhớ toàn bộ cây.
* **`main()`**: Đọc dữ liệu hai cây, gọi `create_BinaryTree` và `can_convert_by_swaps`, in `True` hoặc `False` và giải phóng bộ nhớ.

---

## 4. Test Cases & Output

### Test Case 1:
* **Input:**
```text
7 7
6 3 8 1 7 4 2
6 8 3 2 4 7 1
```
* **Output:**
```text
True
```

### Test Case 2:
* **Input:**
```text
7 7
1 2 3 4 5 -1 6
1 3 2 6 -1 4 5
```
* **Output:**
```text
True
```

### Test Case 3:
* **Input:**
```text
7 7
1 2 3 4 5 6 7
1 2 3 4 6 5 7
```
* **Output:**
```text
False
```
