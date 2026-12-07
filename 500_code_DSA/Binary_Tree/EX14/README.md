# Exercise 14: Find Next Node in the Same Level for a Given Node

## 1. Đề bài

> **Binary Tree — 14. Find next node in same level for given node in a binary tree**
>
> Given a binary tree and a target node value, find the node immediately to the right of the target node at the same level. If no such node exists, report that it is not found.

* **Input:**
  * Line 1: An integer `target`, representing the value of the given node.
  * Line 2: An integer $n$, representing the number of nodes in the binary tree.
  * Line 3: $n$ integers representing the nodes of the binary tree in level-order.
* **Output:** Print the value of the next node in the same level, or `Next node not found` if the target is the rightmost node at its level or does not exist.

---

## 2. Ý tưởng thuật toán

Ta sử dụng **duyệt Tiền thứ tự (Preorder DFS)** từ trái sang phải để tìm nút kế tiếp cùng mức chỉ trong một lần duyệt với độ phức tạp $O(n)$ thời gian và $O(h)$ không gian:

1. Khởi tạo `target_level = 0` (chưa tìm thấy nút `target`).
2. Khi duyệt tới nút `root` ở mức `level`:
   * Nếu `root->data == target`: ghi nhận `*target_level = level` và trả về `NULL` (không cần đi sâu xuống con của `target` vì mọi nút con đều ở mức lớn hơn `level`).
   * Nếu `*target_level != 0` và `level == *target_level`: vì duyệt theo thứ tự trái → phải, nút đầu tiên gặp lại ở mức `target_level` chính là nút liền kề bên phải của `target` → trả về ngay `root`.
3. Gọi đệ quy sang cây con trái `root->lp`; nếu đã tìm thấy kết quả thì trả về ngay, ngược lại tiếp tục tìm sang cây con phải `root->rp`.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút trong cây nhị phân gồm `data`, `lp` và `rp`.
* **`create_Node(int value)`**: Cấp phát bộ nhớ động cho nút mới với giá trị `value` và hai con trỏ `NULL`.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân hoàn chỉnh từ mảng `arr` theo quy tắc chỉ số.
* **`find_next_node(Node* root, int target, int level, int* target_level)`**: Duyệt DFS ghi nhận mức của `target` và trả về con trỏ tới nút đầu tiên gặp kế tiếp ở cùng mức đó (hoặc `NULL` nếu không có).
* **`main()`**: Đọc `target`, số phần tử và mảng đầu vào, dựng cây bằng `create_BinaryTree`, gọi `find_next_node` và in kết quả.

---

## 4. Bộ Test Case và Output

*(Định dạng Input: dòng 1 là `target`; dòng 2 là số phần tử $n$; dòng 3 gồm $n$ giá trị các nút theo thứ tự duyệt theo mức).*

### Test Case 1: Nút kế tiếp nằm ở nhánh bên phải khác cha
* **Input:**
```text
5
7
1 2 3 4 5 6 7
```
* **Output:**
```text
6
```

### Test Case 2: Hai nút cùng cha ở mức 2
* **Input:**
```text
2
7
1 2 3 4 5 6 7
```
* **Output:**
```text
3
```

### Test Case 3: Nút nằm ngoài cùng bên phải của mức
* **Input:**
```text
7
7
1 2 3 4 5 6 7
```
* **Output:**
```text
Next node not found
```
