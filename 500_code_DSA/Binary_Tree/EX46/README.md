# Exercise 46: Print leaf to root path for every leaf node in a binary tree

## 1. Đề bài

> **Binary Tree — 46. Print leaf to root path for every leaf node in a binary tree**
>
> Given a binary tree, print the path from every leaf node up to the root node (ordered from the leftmost leaf to the rightmost leaf).

* **Input:**
  * Line 1: An integer $n$, representing the length of the level-order array.
  * Line 2: $n$ integers representing the binary tree in level-order (`-1` represents `NULL`).
* **Output:** For each leaf node from left to right, print the leaf-to-root path on a separate line in the format `leaf -> ... -> root`.

---

## 2. Ý tưởng thuật toán

Ta sử dụng **duyệt DFS (tiền thứ tự)** kết hợp một mảng `path[]` lưu các tổ tiên trên đường đi từ gốc tới nút hiện tại:

1. Tại độ sâu `depth`, ghi `path[depth] = root->data`.
2. Nếu `root` là nút lá (`root->lp == NULL && root->rp == NULL`), duyệt ngược mảng `path` từ chỉ số `depth` về `0` và in ra đường đi từ lá lên gốc cách nhau bởi ` -> `.
3. Nếu không phải nút lá, đệ quy xuống nhánh trái (`depth + 1`) rồi nhánh phải (`depth + 1`). Vì nhánh trái được duyệt trước nhánh phải nên các đường đi được in theo đúng thứ tự từ lá trái nhất sang lá phải nhất.

* **Độ phức tạp thời gian:** $O(n \cdot h)$ trong trường hợp xấu nhất để in tất cả các đường đi từ lá đến gốc (với $h$ là chiều cao cây).
* **Độ phức tạp không gian:** $O(n)$ cho mảng `path` và $O(h)$ cho ngăn xếp đệ quy.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút của cây nhị phân gồm `data`, `lp` và `rp`.
* **`create_Node(int value)`**: Cấp phát động nút mới với giá trị `value`.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân từ mảng mức `arr` (`-1` đại diện cho `NULL`).
* **`count_nodes(Node* root)`**: Đếm tổng số nút của cây để cấp phát mảng `path` đủ rộng không tràn bộ nhớ.
* **`print_leaf_to_root(Node* root, int* path, int depth)`**: Duyệt DFS ghi đường đi vào `path[]`; khi chạm nút lá thì in ngược đường đi từ lá về gốc.
* **`free_tree(Node* root)`**: Giải phóng bộ nhớ của cây.
* **`main()`**: Đọc input, dựng cây, cấp phát `path`, gọi `print_leaf_to_root` và giải phóng bộ nhớ.

---

## 4. Test Cases & Output

### Test Case 1:
* **Input:**
```text
7
1 2 3 4 5 6 7
```
* **Output:**
```text
4 -> 2 -> 1
5 -> 2 -> 1
6 -> 3 -> 1
7 -> 3 -> 1
```

### Test Case 2:
* **Input:**
```text
13
1 2 3 4 5 6 7 -1 -1 -1 -1 8 9
```
* **Output:**
```text
4 -> 2 -> 1
5 -> 2 -> 1
8 -> 6 -> 3 -> 1
9 -> 6 -> 3 -> 1
7 -> 3 -> 1
```

### Test Case 3:
* **Input:**
```text
1
10
```
* **Output:**
```text
10
```
