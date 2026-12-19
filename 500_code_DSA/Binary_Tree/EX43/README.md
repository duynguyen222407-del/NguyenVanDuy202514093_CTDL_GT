# Exercise 43: Convert a Binary Tree to BST by maintaining its original structure

## 1. Đề bài

> **Binary Tree — 43. Convert a Binary Tree to BST by maintaining its original structure**
>
> Given a binary tree, convert it into a Binary Search Tree (BST) without changing its original structural shape (all left and right child links remain unchanged).

* **Input:**
  * Line 1: An integer $n$, representing the length of the level-order array.
  * Line 2: $n$ integers representing the binary tree in level-order (`-1` represents `NULL`).
* **Output:**
  * Line 1: The pre-order traversal of the resulting BST.
  * Line 2: The in-order traversal of the resulting BST.

---

## 2. Ý tưởng thuật toán

Tính chất đặc trưng của **cây tìm kiếm nhị phân (BST)** là phép duyệt trung thứ tự (in-order) luôn tạo ra dãy khóa tăng dần. Do đó, để biến cây nhị phân thành BST mà vẫn giữ nguyên cấu trúc:

1. Đếm số nút `total` của cây và duyệt thu thập toàn bộ giá trị các nút vào mảng tạm `vals[]`.
2. Sắp xếp mảng `vals[]` theo thứ tự tăng dần bằng `qsort`.
3. Duyệt trung thứ tự (in-order) cây nhị phân ban đầu và lần lượt gán ngược các phần tử đã sắp xếp trong `vals[]` vào `root->data`. Mọi liên kết `lp`, `rp` không hề bị thay đổi nên cấu trúc cây được bảo toàn tuyệt đối.
4. In thứ tự tiền thứ tự (pre-order) và trung thứ tự (in-order) của BST sau khi chuyển đổi.

* **Độ phức tạp thời gian:** $O(n \log n)$ do bước sắp xếp `qsort`.
* **Độ phức tạp không gian:** $O(n)$ cho mảng tạm `vals` và ngăn xếp đệ quy.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút của cây nhị phân gồm `data`, `lp` và `rp`.
* **`create_Node(int value)`**: Cấp phát động nút mới với giá trị `value`.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân từ mảng mức `arr` (`-1` đại diện cho `NULL`).
* **`count_nodes(Node* root)`**: Đếm tổng số nút thực tế của cây.
* **`collect_values(Node* root, int* vals, int* idx)`**: Thu thập toàn bộ giá trị các nút trong cây vào mảng `vals`.
* **`cmp_int(const void* a, const void* b)`**: Hàm so sánh hai số nguyên tăng dần dùng cho `qsort`.
* **`assign_bst_values(Node* root, int* vals, int* idx)`**: Duyệt in-order và ghi lại các giá trị đã sắp xếp vào từng nút của cây.
* **`convert_to_bst(Node* root)`**: Điều phối 3 bước thu thập, sắp xếp và gán lại giá trị để tạo BST.
* **`preorder_traverse(Node* root, int* first)`**: In cây theo thứ tự tiền thứ tự (pre-order).
* **`inorder_traverse(Node* root, int* first)`**: In cây theo thứ tự trung thứ tự (in-order).
* **`free_tree(Node* root)`**: Giải phóng bộ nhớ toàn bộ cây.
* **`main()`**: Đọc input, dựng cây, gọi `convert_to_bst`, in pre-order cùng in-order và giải phóng bộ nhớ.

---

## 4. Test Cases & Output

### Test Case 1:
* **Input:**
```text
7
8 3 5 10 2 4 6
```
* **Output:**
```text
5 3 2 4 8 6 10
2 3 4 5 6 8 10
```

### Test Case 2:
* **Input:**
```text
7
10 2 7 8 4 -1 -1
```
* **Output:**
```text
8 4 2 7 10
2 4 7 8 10
```

### Test Case 3:
* **Input:**
```text
7
5 10 -1 1 -1 -1 -1
```
* **Output:**
```text
10 5 1
1 5 10
```
