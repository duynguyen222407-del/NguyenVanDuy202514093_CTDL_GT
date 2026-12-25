# Exercise 51: Count all subtrees having same value of nodes in a binary tree

## 1. Đề bài

> **Binary Tree — 51. Count all subtrees having same value of nodes in a binary tree**
>
> Given a binary tree, count the total number of unival (universal value) subtrees — subtrees in which every node has the exact same value. Every single leaf node forms a valid unival subtree of size 1.

* **Input:**
  * Line 1: An integer $n$, representing the length of the level-order array.
  * Line 2: $n$ integers representing the binary tree in level-order (`-1` represents `NULL`).
* **Output:** Print a single integer representing the total number of subtrees whose nodes all have the same value.

---

## 2. Ý tưởng thuật toán

Ta dùng **duyệt hậu thứ tự từ dưới lên (Bottom-up Post-order DFS)**:

1. Hàm `is_unival_subtree(root, &count)` trả về `1` nếu toàn bộ cây con gốc `root` có cùng một giá trị, ngược lại trả về `0`.
2. Trường hợp cơ sở: nút `NULL` trả về `1` (không tăng biến đếm).
3. Luôn gọi đệ quy cho **cả hai** cây con trái và phải trước (`left_ok`, `right_ok`) mà không dùng đoản mạch `&&`, để đảm bảo mọi cây con đồng nhất nằm trong nhánh phải vẫn được đếm dù nhánh trái không đồng nhất.
4. Cây con gốc `root` đồng nhất khi thỏa mãn:
   * `left_ok == 1` và `right_ok == 1`.
   * Nếu `root->lp != NULL` thì `root->lp->data == root->data`.
   * Nếu `root->rp != NULL` thì `root->rp->data == root->data`.
5. Nếu thỏa mãn, tăng `(*count)++` và trả về `1`; ngược lại trả về `0`.

* **Độ phức tạp thời gian:** $O(n)$, mỗi nút được duyệt đúng một lần.
* **Độ phức tạp không gian:** $O(h)$ cho ngăn xếp đệ quy, với $h$ là chiều cao cây.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút của cây nhị phân gồm `data`, `lp` và `rp`.
* **`create_Node(int value)`**: Cấp phát động nút mới với giá trị `value`.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân từ mảng mức `arr` (`-1` đại diện cho `NULL`).
* **`is_unival_subtree(Node* root, int* count)`**: Kiểm tra đệ quy từ dưới lên xem cây con tại `root` có đồng nhất giá trị hay không và cập nhật biến đếm `count`.
* **`count_unival_subtrees(Node* root)`**: Khởi tạo biến đếm `count = 0`, gọi `is_unival_subtree` và trả về tổng số cây con đồng nhất.
* **`free_tree(Node* root)`**: Giải phóng bộ nhớ của cây.
* **`main()`**: Đọc input, dựng cây, gọi `count_unival_subtrees`, in kết quả và giải phóng bộ nhớ.

---

## 4. Test Cases & Output

### Test Case 1:
* **Input:**
```text
15
1 2 3 4 -1 5 6 4 -1 -1 -1 5 5 -1 7
```
* **Output:**
```text
6
```

### Test Case 2:
* **Input:**
```text
5
5 5 5 5 5
```
* **Output:**
```text
5
```

### Test Case 3:
* **Input:**
```text
7
1 2 3 4 5 6 7
```
* **Output:**
```text
4
```
