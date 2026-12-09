# Exercise 19: Check if a Binary Tree is a Sum Tree or Not

## 1. Đề bài

> **Binary Tree — 19. Check if given binary tree is a sum tree or not**
>
> Given a binary tree, check if it is a sum tree or not. In a sum tree, the value at each non-leaf node is equal to the sum of all elements present in its left and right subtrees. The value of a leaf node can be anything, and the value of an empty child node is considered `0`.

* **Input:**
  * Line 1: An integer $n$, representing the number of nodes in the binary tree.
  * Line 2: $n$ integers representing the nodes of the binary tree in level-order.
* **Output:** Print `True` if the binary tree is a sum tree, otherwise print `False`.

---

## 2. Ý tưởng thuật toán

Ta sử dụng **duyệt Hậu thứ tự (Postorder DFS)** để vừa tính tổng các cây con vừa kiểm tra điều kiện cây tổng chỉ trong một lần duyệt với độ phức tạp $O(n)$ thời gian và $O(h)$ không gian:

1. Khởi tạo cờ `check = 1` (giả sử ban đầu là cây tổng hợp lệ).
2. **Trường hợp cơ sở:**
   * Nếu `root == NULL`, trả về `0`.
   * Nếu `root` là nút lá (`root->lp == NULL && root->rp == NULL`), trả về `root->data`.
3. **Bước đệ quy với nút trong:**
   * Tính đệ quy tổng cây con trái `left_sum` và tổng cây con phải `right_sum`.
   * Nếu `root->data != left_sum + right_sum`, đặt `*check = 0`.
   * Trả về `root->data + left_sum + right_sum` (tổng toàn bộ nút trong cây con gốc `root`).
4. Sau khi duyệt xong, dựa vào `check` để in `True` hoặc `False`.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút trong cây nhị phân gồm `data`, `lp` và `rp`.
* **`create_Node(int value)`**: Cấp phát bộ nhớ động cho nút mới với giá trị `value` và hai con trỏ `NULL`.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân hoàn chỉnh từ mảng `arr` theo quy tắc chỉ số.
* **`check_sum_tree(Node* root, int* check)`**: Tính tổng các nút trong cây con gốc `root`, đồng thời kiểm tra tại mọi nút không phải lá xem `root->data == left_sum + right_sum` hay không để cập nhật cờ `*check`.
* **`main()`**: Đọc input, dựng cây bằng `create_BinaryTree`, gọi `check_sum_tree(root, &check)` rồi in `True` hoặc `False`.

---

## 4. Bộ Test Case và Output

*(Định dạng Input: dòng 1 là số phần tử $n$ của cây; dòng 2 gồm $n$ giá trị các nút theo thứ tự duyệt theo mức).*

### Test Case 1: Cây tổng hợp lệ có 7 nút
* **Input:**
```text
7
44 9 13 4 5 6 7
```
* **Output:**
```text
True
```

### Test Case 2: Cây tổng hợp lệ có 6 nút
* **Input:**
```text
6
26 10 3 4 6 3
```
* **Output:**
```text
True
```

### Test Case 3: Cây không phải cây tổng
* **Input:**
```text
5
10 5 3 2 2
```
* **Output:**
```text
False
```
