# Exercise 7: Level Order Traversal of a Binary Tree

## 1. Đề bài

> **Level order traversal of a binary tree**
>
> Given a binary tree, print its nodes level by level, i.e., print all nodes of level 1 first, followed by nodes of level 2 and so on. Print nodes for any level from left to right.

* **Input:**
  * Line 1: An integer $n$, representing the number of nodes in the binary tree.
  * Line 2: $n$ integers representing the nodes of the binary tree in level-order.
* **Output:** Print all nodes of the binary tree in level-order (Breadth-First Search), from left to right at each level, separated by spaces.

---

## 2. Ý tưởng thuật toán

Chương trình xây dựng cây nhị phân hoàn chỉnh từ mảng đầu vào theo quy tắc chỉ số (`2 * index + 1` cho con trái, `2 * index + 2` cho con phải), sau đó sử dụng cấu trúc dữ liệu **Hàng đợi (Queue)** để duyệt cây theo chiều rộng (**Breadth-First Search – BFS**):

1. Nếu cây rỗng (`root == NULL`), dừng hàm.
2. In giá trị nút gốc `root->data`, khởi tạo hàng đợi `Q` có sức chứa `max_num_elements` và đưa hai nút con (nếu tồn tại) của `root` vào hàng đợi theo thứ tự trái trước, phải sau.
3. Trong khi hàng đợi `Q` chưa rỗng:
   * Lấy nút ở đầu hàng đợi ra (`temp = pop_element(&Q)`) và in `temp->data`.
   * Nếu `temp->lp != NULL`, đẩy `temp->lp` vào cuối hàng đợi.
   * Nếu `temp->rp != NULL`, đẩy `temp->rp` vào cuối hàng đợi.
4. Nhờ tính chất vào trước ra trước (**FIFO**) của hàng đợi, tất cả các nút ở cùng một mức sẽ luôn được thăm từ trái sang phải trước khi chuyển sang mức kế tiếp.

---

## 3. Giải thích các hàm trong code

* **Thư viện `Queue.h`** (`../../../Stack_and_Queue/Queue/Queue.h`): Cung cấp định nghĩa `struct Node`, `Queue_Array` cùng các thao tác hàng đợi `Queue_init`, `isempty`, `push_element` và `pop_element`.
* **`create_Node(int value)`**: Cấp phát bộ nhớ động cho một nút mới, gán `data = value`, khởi tạo `lp = NULL`, `rp = NULL` rồi trả về con trỏ tới nút đó.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân bằng đệ quy từ mảng `arr` có `n` phần tử theo quy tắc chỉ số (`2 * index + 1` là con trái, `2 * index + 2` là con phải).
* **`printf_level(Node* root)`**: Duyệt cây theo từng mức (BFS) bằng hàng đợi `Q`; in nút gốc, lần lượt đẩy các nút con trái và phải vào hàng đợi và lấy ra in theo thứ tự FIFO cho tới khi hàng đợi rỗng.
* **`main()`**: Đọc số phần tử và mảng đầu vào, dựng cây bằng `create_BinaryTree`, sau đó gọi `printf_level(root)` để in các nút theo thứ tự từng mức.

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
10 
```

### Test Case 2: Cây nhị phân đầy đủ 7 nút
* **Input:**
```text
7
1 2 3 4 5 6 7
```
* **Output:**
```text
1 2 3 4 5 6 7 
```

### Test Case 3: Cây nhị phân có 6 nút
* **Input:**
```text
6
15 10 20 8 12 16
```
* **Output:**
```text
15 10 20 8 12 16 
```
