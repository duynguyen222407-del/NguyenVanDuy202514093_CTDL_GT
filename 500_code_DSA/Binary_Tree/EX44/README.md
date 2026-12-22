# Exercise 44: Invert given Binary Tree | Recursive and Iterative solution

## 1. Đề bài

> **Binary Tree — 44. Invert given Binary Tree | Recursive and Iterative solution**
>
> Given a binary tree, invert (mirror) it by swapping the left and right children of every node, implementing both a recursive solution and an iterative solution.

* **Input:**
  * Line 1: An integer $n$, representing the length of the level-order array.
  * Line 2: $n$ integers representing the binary tree in level-order (`-1` represents `NULL`).
* **Output:**
  * Line 1: `Recursive: ` followed by the pre-order traversal of the tree inverted recursively.
  * Line 2: `Iterative: ` followed by the pre-order traversal of the tree inverted iteratively.

---

## 2. Ý tưởng thuật toán

Chương trình cài đặt cả hai cách đảo ngược (lấy ảnh gương) cây nhị phân trên hai bản sao độc lập của cùng cây đầu vào:

1. **Cách đệ quy (`invert_recursive`):**
   * Nếu `root == NULL`, dừng lại.
   * Hoán đổi hai con trỏ `root->lp` và `root->rp`.
   * Gọi đệ quy đảo ngược cây con trái và cây con phải.
   * Thời gian $O(n)$, không gian $O(h)$ (ngăn xếp đệ quy).
2. **Cách lặp (`invert_iterative`):**
   * Dùng hàng đợi BFS, đưa nút gốc vào hàng đợi.
   * Khi hàng đợi chưa rỗng, lấy nút `curr` ra, hoán đổi `curr->lp` và `curr->rp`, rồi đưa các con khác `NULL` của `curr` vào hàng đợi.
   * Thời gian $O(n)$, không gian $O(n)$ (hàng đợi BFS).

Cả hai phương pháp đều cho ra cây kết quả hoàn toàn giống nhau.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút của cây nhị phân gồm `data`, `lp` và `rp`.
* **`create_Node(int value)`**: Cấp phát động nút mới với giá trị `value`.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân từ mảng mức `arr` (`-1` đại diện cho `NULL`).
* **`count_nodes(Node* root)`**: Đếm số nút thực tế để cấp phát kích thước hàng đợi cho bản cài đặt lặp.
* **`invert_recursive(Node* root)`**: Đảo ngược cây nhị phân bằng đệ quy.
* **`invert_iterative(Node* root)`**: Đảo ngược cây nhị phân bằng vòng lặp sử dụng hàng đợi BFS.
* **`preorder_traverse(Node* root, int* first)`**: In cây theo thứ tự tiền thứ tự (pre-order).
* **`free_tree(Node* root)`**: Giải phóng bộ nhớ toàn bộ cây.
* **`main()`**: Đọc input, dựng hai cây giống nhau `root_rec` và `root_iter`, áp dụng hai phương pháp đảo ngược, in kết quả pre-order và giải phóng bộ nhớ.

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
Recursive: 1 3 7 6 2 5 4
Iterative: 1 3 7 6 2 5 4
```

### Test Case 2:
* **Input:**
```text
6
4 2 7 1 3 6
```
* **Output:**
```text
Recursive: 4 7 6 2 3 1
Iterative: 4 7 6 2 3 1
```

### Test Case 3:
* **Input:**
```text
1
9
```
* **Output:**
```text
Recursive: 9
Iterative: 9
```
