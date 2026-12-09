# Exercise 17: Print Cousins of a Given Node in a Binary Tree

## 1. Đề bài

> **Binary Tree — 17. Print cousins of given node in a binary tree**
>
> Given a binary tree and a target node value, print all cousins of that node (all nodes at the same level as the target node that do not share the same parent).

* **Input:**
  * Line 1: An integer `target`, representing the value of the given node.
  * Line 2: An integer $n$, representing the number of nodes in the binary tree.
  * Line 3: $n$ integers representing the nodes of the binary tree in level-order.
* **Output:** Print all cousin node values separated by spaces, or `No cousins` if the node has no cousins or does not exist in the tree.

---

## 2. Ý tưởng thuật toán

Ta thực hiện qua 2 bước **đệ quy (DFS)** với độ phức tạp thời gian $O(n)$ và không gian $O(h)$:

1. **Tìm mức của nút đích (`get_level`):** Xác định mức `level` của `target` (nút gốc ở mức `1`). Nếu `level < 3` (nút gốc, con của gốc, hoặc không tồn tại), chắc chắn không có nút anh em họ.
2. **In các nút anh em họ ở mức `level` (`print_level_cousins`):**
   * Giảm dần `level` khi đi xuống các mức sâu hơn.
   * Khi `level == 2` (đang đứng ở các nút cha của mức đích): nếu nút hiện tại là cha trực tiếp của `target` (`root->lp->data == target` hoặc `root->rp->data == target`) thì bỏ qua toàn bộ con của nó.
   * Ngược lại, in tất cả các nút con hiện có (`root->lp`, `root->rp`) và bật cờ `*check = 1`.
3. Nếu sau khi duyệt `check == 0` thì in `"No cousins"`.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút trong cây nhị phân gồm `data`, `lp` và `rp`.
* **`create_Node(int value)`**: Cấp phát bộ nhớ động cho nút mới với giá trị `value` và hai con trỏ `NULL`.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân hoàn chỉnh từ mảng `arr` theo quy tắc chỉ số.
* **`get_level(Node* root, int target, int level)`**: Tìm mức của nút mang giá trị `target` trong cây (trả về `0` nếu không thấy).
* **`print_level_cousins(Node* root, int target, int level, int* check)`**: Duyệt đến các nút ở mức cha của `target`, bỏ qua nút cha của `target` và in tất cả các con của những nút còn lại ở cùng mức.
* **`main()`**: Đọc `target`, số phần tử và mảng đầu vào, dựng cây, tìm mức của `target` rồi in các nút cousins hoặc `"No cousins"`.

---

## 4. Bộ Test Case và Output

*(Định dạng Input: dòng 1 là `target`; dòng 2 là số phần tử $n$; dòng 3 gồm $n$ giá trị các nút theo thứ tự duyệt theo mức).*

### Test Case 1: Nút có 2 anh em họ ở mức 3
* **Input:**
```text
4
7
1 2 3 4 5 6 7
```
* **Output:**
```text
6 7 
```

### Test Case 2: Cây 6 nút, tìm cousins của nút 6
* **Input:**
```text
6
6
1 2 3 4 5 6
```
* **Output:**
```text
4 5 
```

### Test Case 3: Nút ở mức 2 không có anh em họ
* **Input:**
```text
2
7
1 2 3 4 5 6 7
```
* **Output:**
```text
No cousins
```
