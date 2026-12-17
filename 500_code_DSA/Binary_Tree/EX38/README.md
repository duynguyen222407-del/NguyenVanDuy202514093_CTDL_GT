# Exercise 38: Truncate given binary tree to remove nodes which lie on a path having sum less than K

## 1. Đề bài

> **Binary Tree — 38. Truncate given binary tree to remove nodes which lie on a path having sum less than K**
>
> Given a binary tree and an integer `K`, truncate the tree by removing all nodes that do not lie on any root-to-leaf path having a sum greater than or equal to `K`.

* **Input:**
  * Line 1: An integer $K$, representing the minimum required root-to-leaf path sum.
  * Line 2: An integer $n$, representing the length of the level-order array.
  * Line 3: $n$ integers representing the binary tree in level-order (`-1` represents `NULL`).
* **Output:** Print the in-order traversal of the truncated binary tree separated by single spaces, or `Empty` if all nodes are removed.

---

## 2. Ý tưởng thuật toán

Ta kết hợp **truyền tổng đường đi từ trên xuống** (`current_sum`) và **cắt tỉa từ dưới lên (Post-order Traversal)**:

1. Khi đi tới nút `root`, cộng dồn `current_sum += root->data`.
2. Nếu `root` là **nút lá ban đầu** (`root->lp == NULL && root->rp == NULL`):
   * Nếu `current_sum < k`, đường đi từ gốc đến lá này không đạt ngưỡng $\rightarrow$ giải phóng `root` và trả về `NULL`.
   * Ngược lại, giữ lại `root`.
3. Nếu `root` là nút trong, cắt tỉa đệ quy hai nhánh `root->lp` và `root->rp`.
4. Sau khi xử lý cả hai nhánh con, nếu cả `root->lp` và `root->rp` đều trở thành `NULL`, nghĩa là mọi đường đi từ gốc tới lá đi qua `root` đều có tổng nhỏ hơn `k` $\rightarrow$ giải phóng `root` và trả về `NULL`.
5. Sau khi cắt tỉa, nếu cây rỗng thì in `Empty`; ngược lại in duyệt trung thứ tự (in-order).

* **Độ phức tạp thời gian:** $O(n)$, mỗi nút được thăm đúng một lần.
* **Độ phức tạp không gian:** $O(h)$ cho ngăn xếp đệ quy, với $h$ là chiều cao cây.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút của cây nhị phân gồm `data`, `lp` và `rp`.
* **`create_Node(int value)`**: Cấp phát động nút mới với giá trị `value`.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân từ mảng mức `arr` (`-1` đại diện cho `NULL`).
* **`truncate_tree(Node* root, int k, int current_sum)`**: Cắt tỉa đệ quy toàn bộ các nút chỉ thuộc các đường đi gốc-lá có tổng nhỏ hơn `k`, trả về gốc mới của cây con.
* **`inorder_traverse(Node* root, int* first)`**: In cây theo thứ tự trung thứ tự, ngăn cách bằng khoảng trắng.
* **`free_tree(Node* root)`**: Giải phóng bộ nhớ các nút còn lại của cây.
* **`main()`**: Đọc `k`, số phần tử và mảng cây, gọi `truncate_tree`, in kết quả (hoặc `Empty`) và giải phóng bộ nhớ.

---

## 4. Test Cases & Output

### Test Case 1:
* **Input:**
```text
20
15
6 3 8 -1 -1 4 2 -1 -1 -1 -1 1 7 -1 3
```
* **Output:**
```text
6 4 7 8
```

### Test Case 2:
* **Input:**
```text
50
5
1 2 3 4 5
```
* **Output:**
```text
Empty
```

### Test Case 3:
* **Input:**
```text
10
7
5 2 3 1 4 1 6
```
* **Output:**
```text
2 4 5 3 6
```
