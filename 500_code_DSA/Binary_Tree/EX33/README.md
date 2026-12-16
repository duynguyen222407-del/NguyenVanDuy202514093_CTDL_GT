# Exercise 33: Print Diagonal Traversal of Binary Tree

## 1. Đề bài

> **Binary Tree — 33. Print Diagonal Traversal of Binary Tree**
>
> Given a binary tree, print all nodes belonging to each diagonal of slope `-1` (moving to a right child keeps the same diagonal, while moving to a left child moves to the next diagonal), starting from the topmost diagonal.

* **Input:**
  * Line 1: An integer $n$, representing the length of the level-order array.
  * Line 2: $n$ integers representing the binary tree in level-order (`-1` represents `NULL`).
* **Output:** Print each diagonal on a separate line from top-right to bottom-left, with node values separated by single spaces.

---

## 2. Ý tưởng thuật toán

Ta dùng **hàng đợi (Queue)** để duyệt theo từng đường chéo với thứ tự xác định:

1. Hai nút nằm trên cùng một đường chéo nếu đi từ nút này sang nút kia chỉ theo nhánh phải (`rp`). Khi rẽ sang nhánh trái (`lp`), ta chuyển sang đường chéo kế tiếp.
2. Ban đầu đưa nút gốc `root` vào hàng đợi (đại diện cho đường chéo đầu tiên).
3. Ở mỗi vòng lặp (ứng với một đường chéo), ghi nhận số phần tử hiện có trong hàng đợi `diag_nodes = tail - head`:
   * Lần lượt lấy `diag_nodes` nút khởi đầu `curr` ra khỏi hàng đợi.
   * Đi dọc theo chuỗi con phải `curr = curr->rp`: in `curr->data`; nếu `curr->lp != NULL` thì đưa `curr->lp` vào hàng đợi để xử lý ở đường chéo tiếp theo.
4. Kết thúc một đường chéo, xuống dòng và lặp lại cho đến khi hàng đợi rỗng.

* **Độ phức tạp thời gian:** $O(n)$, mỗi nút được thăm và in đúng một lần.
* **Độ phức tạp không gian:** $O(n)$ cho hàng đợi.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút của cây nhị phân gồm `data`, `lp` và `rp`.
* **`create_Node(int value)`**: Cấp phát bộ nhớ động cho nút mới với giá trị `value`.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân từ mảng mức `arr` (`-1` đại diện cho `NULL`).
* **`count_nodes(Node* root)`**: Đếm tổng số nút thực tế để cấp phát kích thước hàng đợi an toàn.
* **`print_diagonal_traversal(Node* root)`**: Duyệt từng đường chéo bằng hàng đợi, in các nút dọc theo con phải và đẩy con trái sang đường chéo kế tiếp.
* **`free_tree(Node* root)`**: Giải phóng bộ nhớ toàn bộ cây.
* **`main()`**: Đọc input, dựng cây, gọi `print_diagonal_traversal` và giải phóng bộ nhớ.

---

## 4. Test Cases & Output

### Test Case 1:
* **Input:**
```text
13
1 2 3 4 -1 5 6 -1 -1 -1 -1 7 8
```
* **Output:**
```text
1 3 6
2 5 8
4 7
```

### Test Case 2:
* **Input:**
```text
7
1 2 3 4 5 6 7
```
* **Output:**
```text
1 3 7
2 5 6
4
```

### Test Case 3:
* **Input:**
```text
7
10 20 -1 30 -1 -1 -1
```
* **Output:**
```text
10
20
30
```
