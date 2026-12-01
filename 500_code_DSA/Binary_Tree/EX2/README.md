# Exercise 2: Calculate Height of a Binary Tree

## 1. Đề bài

> **Calculate height of a binary tree – Iterative and Recursive**
>
> Write an efficient algorithm to compute the height of a binary tree. The height (or depth) of a binary tree is the total number of nodes on the longest path from the root node to a leaf node. An empty tree has a height of `0`, and a tree with a single root node has a height of `1`.

* **Input:**
  * Line 1: An integer $n$, representing the number of nodes in the binary tree.
  * Line 2: $n$ integers representing the nodes of the binary tree in level-order.
* **Output:** Print a single integer representing the height of the binary tree.

---

## 2. Ý tưởng thuật toán

Chương trình xây dựng cây nhị phân hoàn chỉnh từ mảng đầu vào theo quy tắc chỉ số (nút ở vị trí `index` có con trái tại `2 * index + 1` và con phải tại `2 * index + 2`), sau đó tính chiều cao của cây bằng **đệ quy**:

1. **Trường hợp cơ sở:** Nếu nút hiện tại là `NULL` (cây rỗng), chiều cao bằng `0`.
2. **Bước đệ quy:** Tính đệ quy chiều cao của cây con trái và cây con phải, sau đó lấy giá trị lớn hơn cộng thêm `1`:
   $$\text{height}(\text{root}) = 1 + \max(\text{height}(\text{root}\to\text{lp}),\ \text{height}(\text{root}\to\text{rp}))$$


---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút trong cây nhị phân, gồm giá trị nguyên `data` cùng hai con trỏ trỏ tới con trái (`lp`) và con phải (`rp`).
* **`find_max(int a, int b)`**: So sánh và trả về giá trị lớn hơn giữa hai số nguyên `a` và `b`.
* **`create_Node(int value)`**: Cấp phát bộ nhớ động cho một nút mới, gán `data = value`, khởi tạo `lp = NULL`, `rp = NULL` rồi trả về con trỏ tới nút đó.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân bằng đệ quy từ mảng `arr` có `n` phần tử theo quy tắc chỉ số (`2 * index + 1` là con trái, `2 * index + 2` là con phải).
* **`height(Node* root)`**: Tính đệ quy chiều cao của cây nhị phân gốc `root`; trả về `0` nếu `root == NULL`, ngược lại trả về `1 + find_max(height(root->lp), height(root->rp))`.
* **`main()`**: Đọc số phần tử và mảng đầu vào, dựng cây bằng `create_BinaryTree`, gọi `height` để tính chiều cao và in kết quả ra màn hình.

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

### Test Case 2: Cây nhị phân có 7 nút
* **Input:**
```text
7
15 10 20 8 12 16 25
```
* **Output:**
```text
3
```

### Test Case 3: Cây nhị phân có 8 nút
* **Input:**
```text
8
1 2 3 4 5 6 7 8
```
* **Output:**
```text
4
```
