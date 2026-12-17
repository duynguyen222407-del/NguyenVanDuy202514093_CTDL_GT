# Exercise 36: Sink nodes containing zero to the bottom of the binary tree

## 1. Đề bài

> **Binary Tree — 36. Sink nodes containing zero to the bottom of the binary tree**
>
> Given a binary tree containing many zero nodes, sink all nodes having value `0` to the bottom of the subtree so that no node with value `0` has any non-zero descendant.

* **Input:**
  * Line 1: An integer $n$, representing the length of the level-order array.
  * Line 2: $n$ integers representing the binary tree in level-order (`-1` represents `NULL`).
* **Output:** Print the in-order traversal of the resulting binary tree after sinking all zero nodes, separated by single spaces.

---

## 2. Ý tưởng thuật toán

Ta dùng **duyệt hậu thứ tự (Post-order Traversal)** kết hợp thao tác đẩy nút `0` xuống dưới (`sink_node`):

1. Xử lý đệ quy cây con trái và cây con phải trước bằng `sink_zeros`. Nhờ thứ tự hậu thứ tự, khi quay lại nút `root`, mọi nút `0` trong cả hai cây con đều đã chìm xuống đáy (không còn con cháu nào khác `0`).
2. Nếu `root->data == 0`, gọi `sink_node(root)`:
   * Nếu con trái tồn tại và có giá trị khác `0`, hoán đổi giá trị `root` với con trái rồi tiếp tục đẩy `0` xuống cây con trái.
   * Ngược lại, nếu con phải tồn tại và có giá trị khác `0`, hoán đổi giá trị `root` với con phải rồi tiếp tục đẩy `0` xuống cây con phải.
   * Nếu cả hai con đều là `0` hoặc `NULL`, dừng lại vì toàn bộ cây con bên dưới đã không còn giá trị khác `0`.
3. In cây kết quả theo thứ tự trung thứ tự (in-order).

* **Độ phức tạp thời gian:** $O(n \cdot h)$ trong trường hợp xấu nhất (với $h$ là chiều cao cây: $O(n \log n)$ trên cây cân bằng, $O(n^2)$ trên cây lệch).
* **Độ phức tạp không gian:** $O(h)$ cho ngăn xếp đệ quy.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút của cây nhị phân gồm `data`, `lp` và `rp`.
* **`create_Node(int value)`**: Cấp phát động nút mới với giá trị `value`.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân từ mảng mức `arr` (`-1` biểu diễn `NULL`).
* **`sink_node(Node* root)`**: Đẩy giá trị `0` tại `root` đi xuống bằng cách hoán đổi với con trái (hoặc con phải) có giá trị khác `0` cho đến khi không còn con khác `0`.
* **`sink_zeros(Node* root)`**: Duyệt hậu thứ tự toàn bộ cây và gọi `sink_node` tại mỗi nút có giá trị `0`.
* **`inorder_traverse(Node* root, int* first)`**: In các nút của cây theo thứ tự trung thứ tự, ngăn cách bằng một khoảng trắng.
* **`free_tree(Node* root)`**: Giải phóng bộ nhớ toàn bộ cây.
* **`main()`**: Đọc input, dựng cây, gọi `sink_zeros`, in kết quả in-order và giải phóng bộ nhớ.

---

## 4. Test Cases & Output

### Test Case 1:
* **Input:**
```text
13
0 1 0 -1 -1 0 2 -1 -1 -1 -1 3 4
```
* **Output:**
```text
0 1 0 4 0 3 2
```

### Test Case 2:
* **Input:**
```text
7
0 0 0 1 2 3 4
```
* **Output:**
```text
0 2 0 1 0 3 4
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
