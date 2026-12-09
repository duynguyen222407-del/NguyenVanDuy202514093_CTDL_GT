# Exercise 18: In-Place Convert a Binary Tree to its Sum Tree

## 1. Đề bài

> **Binary Tree — 18. In-place convert given binary tree to its sum tree**
>
> Given a binary tree, in-place replace each node's value with the sum of all elements present in its left and right subtrees. You may assume the value of an empty child node to be `0`.

* **Input:**
  * Line 1: An integer $n$, representing the number of nodes in the binary tree.
  * Line 2: $n$ integers representing the nodes of the binary tree in level-order.
* **Output:** Print the preorder traversal of the converted sum tree, separated by spaces.

---

## 2. Ý tưởng thuật toán

Ta sử dụng **duyệt Hậu thứ tự (Postorder DFS)** để tính tổng từ các nút lá ngược lên nút gốc ngay trên cây hiện tại với độ phức tạp thời gian $O(n)$ và không gian $O(h)$:

1. **Trường hợp cơ sở:** Nếu `root == NULL`, trả về `0`.
2. **Bước đệ quy:**
   * Gọi đệ quy tính tổng toàn bộ các nút ban đầu của cây con trái (`left_sum`) và cây con phải (`right_sum`).
   * Lưu lại giá trị cũ của nút hiện tại `old_val = root->data`.
   * Cập nhật `root->data = left_sum + right_sum` (mọi nút lá sẽ trở thành `0`).
   * Trả về `old_val + root->data` (tức tổng các giá trị gốc của cả cây con gốc `root`) cho nút cha sử dụng.
3. Sau khi chuyển đổi xong, duyệt tiền thứ tự (`preorder_traverse`) để in kết quả.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút trong cây nhị phân gồm `data`, con trái (`lp`) và con phải (`rp`).
* **`create_Node(int value)`**: Cấp phát bộ nhớ động cho nút mới với giá trị `value` và hai con trỏ `NULL`.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân hoàn chỉnh từ mảng `arr` theo quy tắc chỉ số.
* **`convert_sum_tree(Node* root)`**: Chuyển đổi trực tiếp từng nút thành tổng các nút thuộc hai cây con của nó theo thứ tự hậu thứ tự, đồng thời trả về tổng giá trị ban đầu của cây con gốc `root`.
* **`preorder_traverse(Node* root)`**: Duyệt cây theo thứ tự gốc → trái → phải để in các nút sau khi chuyển đổi.
* **`main()`**: Đọc input, dựng cây bằng `create_BinaryTree`, gọi `convert_sum_tree(root)` và in kết quả qua `preorder_traverse(root)`.

---

## 4. Bộ Test Case và Output

*(Định dạng Input: dòng 1 là số phần tử $n$ của cây; dòng 2 gồm $n$ giá trị các nút theo thứ tự duyệt theo mức. Output là kết quả duyệt tiền thứ tự của cây tổng).*

### Test Case 1: Cây chỉ có 1 nút gốc
* **Input:**
```text
1
10
```
* **Output:**
```text
0 
```

### Test Case 2: Cây nhị phân có 7 nút
* **Input:**
```text
7
1 2 3 4 5 6 7
```
* **Output:**
```text
27 9 0 0 13 0 0 
```

### Test Case 3: Cây nhị phân có số âm
* **Input:**
```text
5
10 -2 6 8 -4
```
* **Output:**
```text
8 4 0 0 0 
```
