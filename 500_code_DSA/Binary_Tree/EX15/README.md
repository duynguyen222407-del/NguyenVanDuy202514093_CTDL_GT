# Exercise 15: Check if given binary tree is complete binary tree or not

## 1. Đề bài

> **Binary Tree — 15. Check if given binary tree is complete binary tree or not**
>
> Given a binary tree, check whether it is a complete binary tree or not. A binary tree is complete if every level, except possibly the last, is completely filled, and all nodes in the last level are as far left as possible.

* **Input:**
  * Line 1: An integer $n$, representing the length of the level-order array.
  * Line 2: $n$ integers representing the binary tree in level-order (`-1` represents `NULL`).
* **Output:** Print `True` if the tree is a complete binary tree, otherwise print `False`.

---

## 2. Ý tưởng thuật toán

Ta sử dụng **duyệt BFS theo mức** kết hợp cờ đánh dấu `seen_null`:

1. Một cây nhị phân là cây đầy đủ (complete binary tree) khi và chỉ khi trong quá trình duyệt theo mức từ trái sang phải, một khi đã gặp một nhánh con bị thiếu (`NULL`), thì **không được phép** xuất hiện bất kỳ nút con khác `NULL` nào sau đó nữa.
2. Khởi tạo hàng đợi BFS chứa nút gốc và cờ `seen_null = 0`.
3. Với mỗi nút `curr` lấy ra từ hàng đợi:
   * Kiểm tra `curr->lp`: nếu khác `NULL` mà `seen_null == 1` thì trả về `0` (không hoàn chỉnh); ngược lại đưa `curr->lp` vào hàng đợi. Nếu `curr->lp == NULL`, đặt `seen_null = 1`.
   * Kiểm tra tương tự đối với `curr->rp`.
4. Nếu duyệt hết cây không vi phạm, trả về `1`.

* **Độ phức tạp thời gian:** $O(n)$.
* **Độ phức tạp không gian:** $O(n)$ cho hàng đợi BFS.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút của cây nhị phân gồm `data`, `lp` và `rp`.
* **`create_Node(int value)`**: Cấp phát bộ nhớ động cho nút mới với giá trị `value` và hai con trỏ `NULL`.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân từ mảng `arr` theo quy tắc chỉ số (`-1` biểu diễn nút `NULL`).
* **`count_nodes(Node* root)`**: Đếm tổng số nút thực tế trong cây để cấp phát đúng kích thước hàng đợi.
* **`is_complete_binary_tree(Node* root)`**: Duyệt BFS với cờ `seen_null` để kiểm tra tính hoàn chỉnh của cây; trả về `1` nếu đúng và `0` nếu sai.
* **`free_tree(Node* root)`**: Giải phóng bộ nhớ toàn bộ cây.
* **`main()`**: Đọc input, dựng cây, gọi `is_complete_binary_tree`, in `True` hoặc `False` rồi giải phóng bộ nhớ.

---

## 4. Test Cases & Output

### Test Case 1:
* **Input:**
```text
6
1 2 3 4 5 6
```
* **Output:**
```text
True
```

### Test Case 2:
* **Input:**
```text
6
1 2 3 4 -1 6
```
* **Output:**
```text
False
```

### Test Case 3:
* **Input:**
```text
5
1 2 3 -1 5
```
* **Output:**
```text
False
```
