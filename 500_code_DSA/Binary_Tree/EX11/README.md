# Exercise 11: Print Left View of a Binary Tree

## 1. Đề bài

> **Binary Tree — 11. Print left view of binary tree**
>
> Given a binary tree, write an efficient algorithm to print its left view, i.e., the set of all nodes visible when the tree is viewed from the left side (the first node of every level).

* **Input:**
  * Line 1: An integer $n$, representing the number of nodes in the binary tree.
  * Line 2: $n$ integers representing the nodes of the binary tree in level-order.
* **Output:** Print the left view of the binary tree (top to bottom), separated by spaces.

---

## 2. Ý tưởng thuật toán

Chương trình xây dựng cây nhị phân hoàn chỉnh từ mảng đầu vào theo quy tắc chỉ số (`2 * index + 1` cho con trái, `2 * index + 2` cho con phải), sau đó sử dụng **duyệt Tiền thứ tự (Preorder DFS)** kết hợp theo dõi mức sâu nhất đã thăm với độ phức tạp thời gian $O(n)$ và không gian $O(h)$ ($h$ là chiều cao cây):

1. Dùng biến `max_level` (khởi tạo bằng `0`) để ghi nhận mức lớn nhất đã được in nút.
2. Khi thăm một nút ở mức `level`, vì ta luôn ưu tiên đệ quy sang **cây con trái trước cây con phải**, nút đầu tiên ta chạm tới ở mỗi mức mới chính là nút nằm ngoài cùng bên trái của mức đó.
3. Nếu `level > *max_level`, in `root->data` và cập nhật `*max_level = level`.
4. Tiếp tục gọi đệ quy cho `root->lp` rồi `root->rp` với `level + 1`.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút trong cây nhị phân, gồm giá trị nguyên `data` cùng hai con trỏ trỏ tới con trái (`lp`) và con phải (`rp`).
* **`create_Node(int value)`**: Cấp phát bộ nhớ động cho một nút mới, gán `data = value`, khởi tạo `lp = NULL`, `rp = NULL` rồi trả về con trỏ tới nút đó.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân bằng đệ quy từ mảng `arr` có `n` phần tử theo quy tắc chỉ số.
* **`print_left_view(Node* root, int level, int* max_level)`**: Duyệt cây theo thứ tự gốc → trái → phải; mỗi khi gặp mức mới (`level > *max_level`), in giá trị nút hiện tại và cập nhật `*max_level`.
* **`main()`**: Đọc số phần tử và mảng đầu vào, dựng cây bằng `create_BinaryTree`, khởi tạo `max_level = 0` và gọi `print_left_view(root, 1, &max_level)`.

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

### Test Case 2: Cây nhị phân có 7 nút
* **Input:**
```text
7
1 2 3 4 5 6 7
```
* **Output:**
```text
1 2 4 
```

### Test Case 3: Cây nhị phân có 8 nút
* **Input:**
```text
8
15 10 20 8 12 16 25 5
```
* **Output:**
```text
15 10 8 5 
```
