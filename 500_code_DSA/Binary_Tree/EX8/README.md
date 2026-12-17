# Exercise 8: Spiral Order Traversal of a Binary Tree

## 1. Đề bài

> **Spiral order traversal of a binary tree**
>
> Given a binary tree, print its nodes level by level in spiral order, i.e., all nodes present at level 1 should be printed first from left to right, followed by nodes of level 2 from right to left, followed by nodes of level 3 from left to right and so on. In other words, odd levels should be printed from left to right, and even levels should be printed from right to left or vice versa.

* **Input:**
  * Line 1: An integer $n$, representing the number of nodes in the binary tree.
  * Line 2: $n$ integers representing the nodes of the binary tree in level-order.
* **Output:** Print all nodes of the binary tree in spiral level order (level 1 left-to-right, level 2 right-to-left, level 3 left-to-right, ...), separated by spaces.

---

## 2. Ý tưởng thuật toán

Chương trình xây dựng cây nhị phân hoàn chỉnh từ mảng đầu vào theo quy tắc chỉ số (`2 * index + 1` cho con trái, `2 * index + 2` cho con phải), sau đó sử dụng **hai ngăn xếp (Stack)** `S1` và `S2` để đảo chiều duyệt giữa các mức chẵn và lẻ:

1. Nếu cây rỗng (`root == NULL`), dừng hàm.
2. In nút gốc `root->data` (mức 1). Khởi tạo hai ngăn xếp `S1` và `S2`, sau đó đẩy lần lượt `root->lp` rồi `root->rp` vào `S1`.
3. Lặp khi `S1` chưa rỗng:
   * **Xử lý các mức chẵn (phải → trái) từ `S1`:** Lấy từng nút `temp` ra khỏi `S1` (nhờ tính chất **LIFO**, nút bên phải sẽ được lấy ra trước nút bên trái) và in `temp->data`. Đẩy các con của `temp` vào `S2` theo thứ tự **con phải trước, con trái sau** (`temp->rp`, rồi `temp->lp`).
   * **Xử lý các mức lẻ (trái → phải) từ `S2`:** Lấy từng nút `temp1` ra khỏi `S2` (nút bên trái nhất sẽ được lấy ra trước) và in `temp1->data`. Đẩy các con của `temp1` vào `S1` theo thứ tự **con trái trước, con phải sau** (`temp1->lp`, rồi `temp1->rp`).
4. Sau khi duyệt xong, giải phóng bộ nhớ hai ngăn xếp `S1` và `S2`.

---

## 3. Giải thích các hàm trong code

* **Thư viện `Stack.h`** (`../../../Stack_and_Queue/Stack/Stack.h`): Cung cấp định nghĩa `struct Node`, `stack` cùng các thao tác ngăn xếp `Stack_init`, `isEmpty_stack`, `Push_element`, `Pop_element`, `len` và `remove_stack`.
* **`create_Node(int value)`**: Cấp phát bộ nhớ động cho một nút mới, gán `data = value`, khởi tạo `lp = NULL`, `rp = NULL` rồi trả về con trỏ tới nút đó.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân bằng đệ quy từ mảng `arr` có `n` phần tử theo quy tắc chỉ số (`2 * index + 1` là con trái, `2 * index + 2` là con phải).
* **`printf_spiral(Node* root)`**: Duyệt cây theo thứ tự xoắn ốc bằng hai ngăn xếp `S1` (duyệt mức chẵn từ phải sang trái) và `S2` (duyệt mức lẻ từ trái sang phải), sau đó gọi `remove_stack` để giải phóng bộ nhớ.
* **`main()`**: Đọc số phần tử và mảng đầu vào, dựng cây bằng `create_BinaryTree`, sau đó gọi `printf_spiral(root)` để in kết quả duyệt xoắn ốc.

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

### Test Case 2: Cây nhị phân có 7 nút (3 mức)
* **Input:**
```text
7
1 2 3 4 5 6 7
```
* **Output:**
```text
1 3 2 4 5 6 7 
```

### Test Case 3: Cây nhị phân có 15 nút (4 mức)
* **Input:**
```text
15
1 2 3 4 5 6 7 8 9 10 11 12 13 14 15
```
* **Output:**
```text
1 3 2 4 5 6 7 15 14 13 12 11 10 9 8 
```
