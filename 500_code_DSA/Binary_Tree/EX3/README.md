# Exercise 3: Delete a Binary Tree

## 1. Đề bài

> **Delete a binary tree – Iterative and Recursive**
>
> Given a binary tree, write an efficient algorithm to delete the entire binary tree. The algorithm should deallocate every single node present in the tree, not just change the root node's reference to null.

* **Input:**
  * Line 1: An integer $n$, representing the number of nodes in the binary tree.
  * Line 2: $n$ integers representing the nodes of the binary tree in level-order.
* **Output:** Print `Delete successfully` if the entire binary tree has been deallocated and `root` is set to `NULL`, otherwise print `Error`.

---

## 2. Ý tưởng thuật toán

Chương trình xây dựng cây nhị phân hoàn chỉnh từ mảng đầu vào theo quy tắc chỉ số (nút ở vị trí `index` có con trái tại `2 * index + 1` và con phải tại `2 * index + 2`), sau đó xóa toàn bộ cây bằng **đệ quy theo thứ tự Postorder: Trái → Phải → Gốc**:

1. **Trường hợp cơ sở:** Nếu `*root == NULL`, dừng đệ quy và quay lại.
2. **Bước đệ quy:**
   * Gọi đệ quy xóa toàn bộ cây con trái (`&(*root)->lp`).
   * Gọi đệ quy xóa toàn bộ cây con phải (`&(*root)->rp`).
   * Sau khi đã giải phóng toàn bộ hai cây con, gọi `free(*root)` để giải phóng bộ nhớ nút hiện tại và gán `*root = NULL` nhằm tránh con trỏ treo (dangling pointer).
3. Lý do bắt buộc phải dùng thứ tự hậu tự (Postorder) là vì không thể giải phóng nút cha trước khi truy cập và giải phóng các nút con của nó.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút trong cây nhị phân, gồm giá trị nguyên `data` cùng hai con trỏ trỏ tới con trái (`lp`) và con phải (`rp`).
* **`find_max(int a, int b)`**: Hàm phụ trợ so sánh và trả về giá trị lớn hơn giữa hai số nguyên `a` và `b`.
* **`create_Node(int value)`**: Cấp phát bộ nhớ động cho một nút mới, gán `data = value`, khởi tạo `lp = NULL`, `rp = NULL` rồi trả về con trỏ tới nút đó.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân bằng đệ quy từ mảng `arr` có `n` phần tử theo quy tắc chỉ số (`2 * index + 1` là con trái, `2 * index + 2` là con phải).
* **`delete_Tree(Node** root)`**: Duyệt cây theo thứ tự hậu tự (Postorder) để giải phóng đệ quy toàn bộ cây con trái, cây con phải, sau đó gọi `free(*root)` và đặt `*root = NULL`. Việc truyền con trỏ cấp 2 (`Node**`) đảm bảo con trỏ gốc bên ngoài cũng được cập nhật về `NULL`.
* **`main()`**: Đọc số phần tử và mảng đầu vào, dựng cây bằng `create_BinaryTree`, gọi `delete_Tree(&root)` để xóa toàn bộ cây, rồi kiểm tra `root == NULL` để in `Delete successfully` hoặc `Error`.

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
Delete successfully
```

### Test Case 2: Cây nhị phân có 7 nút
* **Input:**
```text
7
15 10 20 8 12 16 25
```
* **Output:**
```text
Delete successfully
```

### Test Case 3: Cây nhị phân có 5 nút
* **Input:**
```text
5
1 2 3 4 5
```
* **Output:**
```text
Delete successfully
```
