# Exercise 22: Find Diameter of a Binary Tree

## 1. Đề bài

> **Binary Tree — 22. Find diameter of a binary tree**
>
> Given a binary tree, write an efficient algorithm to compute the diameter of it. The diameter of a binary tree is the number of nodes on the longest path between any two leaf nodes (or any two nodes) in the tree.

* **Input:**
  * Line 1: An integer $n$, representing the number of nodes in the binary tree.
  * Line 2: $n$ integers representing the nodes of the binary tree in level-order.
* **Output:** Print a single integer representing the diameter of the binary tree.

---

## 2. Ý tưởng thuật toán

Thay vì tính chiều cao lặp lại ở mỗi nút ($O(n^2)$), ta tính đồng thời chiều cao cây con và cập nhật đường kính lớn nhất trong **một lần duyệt Hậu thứ tự (Postorder DFS)** với độ phức tạp $O(n)$ thời gian và $O(h)$ không gian:

1. **Trường hợp cơ sở:** Nếu `root == NULL`, chiều cao bằng `0`.
2. **Bước đệ quy:**
   * Tính chiều cao cây con trái `left_h` và chiều cao cây con phải `right_h`.
   * Đường đi dài nhất đi qua nút hiện tại `root` có số nút là `max_path = left_h + right_h + 1`.
   * Cập nhật đường kính toàn cục: `*diameter = find_max(*diameter, max_path)`.
   * Trả về chiều cao cây con gốc `root` là `1 + find_max(left_h, right_h)`.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút trong cây nhị phân gồm `data`, `lp` và `rp`.
* **`find_max(int a, int b)`**: Trả về giá trị lớn hơn giữa hai số nguyên `a` và `b`.
* **`create_Node(int value)`**: Cấp phát bộ nhớ động cho nút mới với giá trị `value` và hai con trỏ `NULL`.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân hoàn chỉnh từ mảng `arr` theo quy tắc chỉ số.
* **`get_diameter(Node* root, int* diameter)`**: Tính đệ quy chiều cao cây con gốc `root` đồng thời cập nhật biến con trỏ `*diameter` theo đường đi dài nhất đi qua từng nút.
* **`main()`**: Đọc input, dựng cây bằng `create_BinaryTree`, gọi `get_diameter(root, &diameter)` và in ra đường kính của cây.

---

## 4. Bộ Test Case và Output

*(Định dạng Input: dòng 1 là số phần tử $n$ của cây; dòng 2 gồm $n$ giá trị các nút theo thứ tự duyệt theo mức).*

### Test Case 1: Cây chỉ có 1 nút gốc
* **Input:**
```text
1
10
```
* **Output:**
```text
1
```

### Test Case 2: Cây nhị phân có 4 nút
* **Input:**
```text
4
1 2 3 4
```
* **Output:**
```text
4
```

### Test Case 3: Cây nhị phân đầy đủ 7 nút
* **Input:**
```text
7
1 2 3 4 5 6 7
```
* **Output:**
```text
5
```
