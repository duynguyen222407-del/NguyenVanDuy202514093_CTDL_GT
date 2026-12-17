# Exercise 37: Convert given binary tree to full tree by removing half nodes

## 1. Đề bài

> **Binary Tree — 37. Convert given binary tree to full tree by removing half nodes**
>
> Given a binary tree, convert it to a full binary tree (where every node has either 0 or 2 children) by removing all half nodes (nodes having only one child) and replacing each half node with its single child.

* **Input:**
  * Line 1: An integer $n$, representing the length of the level-order array.
  * Line 2: $n$ integers representing the binary tree in level-order (`-1` represents `NULL`).
* **Output:** Print the in-order traversal of the resulting full binary tree, separated by single spaces.

---

## 2. Ý tưởng thuật toán

Ta sử dụng **duyệt hậu thứ tự (Post-order Traversal)** từ dưới lên trên:

1. Trước tiên gọi đệ quy `remove_half_nodes` cho cây con trái và cây con phải rồi cập nhật lại `root->lp` và `root->rp`.
2. Sau khi hai cây con đã trở thành cây nhị phân đầy đủ (full binary tree), xét nút hiện tại `root`:
   * Nếu `root` là nút lá (0 con) hoặc có đủ 2 con $\rightarrow$ giữ nguyên và trả về `root`.
   * Nếu `root` chỉ có đúng 1 con (nút nửa — half node) $\rightarrow$ lưu lại nút con duy nhất đó `child`, giải phóng `root`, và trả về `child` để nối trực tiếp lên nút cha của `root`.
3. In cây nhị phân đầy đủ thu được theo thứ tự trung thứ tự (in-order).

* **Độ phức tạp thời gian:** $O(n)$, mỗi nút được duyệt đúng một lần.
* **Độ phức tạp không gian:** $O(h)$ cho ngăn xếp đệ quy, với $h$ là chiều cao cây.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút của cây nhị phân gồm `data`, `lp` và `rp`.
* **`create_Node(int value)`**: Cấp phát động nút mới với giá trị `value`.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân từ mảng mức `arr` (`-1` biểu diễn `NULL`).
* **`remove_half_nodes(Node* root)`**: Duyệt hậu thứ tự để xóa mọi nút chỉ có 1 con và thay thế nó bằng nút con duy nhất đó; trả về gốc mới của cây con.
* **`inorder_traverse(Node* root, int* first)`**: In cây theo thứ tự trung thứ tự, ngăn cách bằng khoảng trắng.
* **`free_tree(Node* root)`**: Giải phóng bộ nhớ của cây.
* **`main()`**: Đọc input, dựng cây, gọi `remove_half_nodes`, in kết quả in-order và giải phóng bộ nhớ.

---

## 4. Test Cases & Output

### Test Case 1:
* **Input:**
```text
13
0 1 2 3 -1 4 -1 5 -1 -1 -1 6 7
```
* **Output:**
```text
5 0 6 4 7
```

### Test Case 2:
* **Input:**
```text
7
1 2 -1 3 4 -1 -1
```
* **Output:**
```text
3 2 4
```

### Test Case 3:
* **Input:**
```text
5
1 2 3 4 5
```
* **Output:**
```text
4 2 5 1 3
```
