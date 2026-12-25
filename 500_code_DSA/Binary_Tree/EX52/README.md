# Exercise 52: Find Maximum Difference Between a Node and its Descendants in a Binary Tree

## 1. Đề bài

> **Binary Tree — 52. Find Maximum Difference Between a Node and its Descendants in a Binary Tree**
>
> Given a binary tree with at least two nodes, find the maximum value of `A->data - B->data` where node `A` is a strict ancestor of node `B` (i.e., `B` is a descendant in the left or right subtree of `A`).

* **Input:**
  * Line 1: An integer $n$, representing the length of the level-order array.
  * Line 2: $n$ integers representing the binary tree in level-order (`-1` represents `NULL`).
* **Output:** Print a single integer representing the maximum difference `A->data - B->data` between any ancestor node and its descendant.

---

## 2. Ý tưởng thuật toán

Để tối đa hóa hiệu `root->data - descendant->data` tại mỗi nút `root`, ta cần biết **giá trị nhỏ nhất trong tất cả các nút con cháu** của `root`. Ta giải bằng **duyệt hậu thứ tự từ dưới lên (Post-order DFS)**:

1. Hàm `find_min_and_max_diff(root, &max_diff)` trả về giá trị nhỏ nhất trong toàn bộ cây con gốc `root` (trả về `INT_MAX` nếu `root == NULL`).
2. Tính `left_min` và `right_min` từ hai cây con, sau đó lấy `sub_min = min(left_min, right_min)`.
3. Nếu `sub_min != INT_MAX` (tức `root` có ít nhất một con cháu), tính hiệu `diff = root->data - sub_min` và cập nhật `*max_diff` nếu `diff > *max_diff`.
4. Khởi tạo `max_diff = INT_MIN` giúp thuật toán xử lý chính xác cả trường hợp mọi hiệu giữa tổ tiên và con cháu đều là số âm.
5. Trả về `min(root->data, sub_min)` cho nút cha ở mức trên.

* **Độ phức tạp thời gian:** $O(n)$, mỗi nút được thăm đúng một lần.
* **Độ phức tạp không gian:** $O(h)$ cho ngăn xếp đệ quy, với $h$ là chiều cao cây.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút của cây nhị phân gồm `data`, `lp` và `rp`.
* **`create_Node(int value)`**: Cấp phát động nút mới với giá trị `value`.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân từ mảng mức `arr` (`-1` đại diện cho `NULL`).
* **`find_min_and_max_diff(Node* root, int* max_diff)`**: Duyệt hậu thứ tự tìm giá trị nhỏ nhất của cây con, đồng thời cập nhật hiệu lớn nhất giữa mỗi nút và con cháu nhỏ nhất của nó.
* **`find_max_difference(Node* root)`**: Khởi tạo `max_diff = INT_MIN`, gọi `find_min_and_max_diff` và trả về kết quả (trả về `0` nếu cây có ít hơn 2 nút).
* **`free_tree(Node* root)`**: Giải phóng bộ nhớ toàn bộ cây.
* **`main()`**: Đọc input, dựng cây, gọi `find_max_difference`, in kết quả và giải phóng bộ nhớ.

---

## 4. Test Cases & Output

### Test Case 1:
* **Input:**
```text
13
6 3 8 -1 -1 2 4 -1 -1 -1 -1 1 7
```
* **Output:**
```text
7
```

### Test Case 2:
* **Input:**
```text
5
1 5 3 10 8
```
* **Output:**
```text
-2
```

### Test Case 3:
* **Input:**
```text
7
8 3 10 1 6 14 4
```
* **Output:**
```text
7
```
