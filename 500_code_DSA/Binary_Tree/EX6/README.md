# Exercise 6: Postorder Tree Traversal

## 1. Đề bài

> **Postorder Tree Traversal – Iterative and Recursive**
>
> Given a binary tree, write an iterative and recursive solution to traverse the tree using postorder traversal.

* **Input:**
  * Line 1: An integer $n$, representing the number of nodes in the binary tree.
  * Line 2: $n$ integers representing the nodes of the binary tree in level-order.
* **Output:** Print the values of all nodes in postorder traversal order (Left → Right → Root), separated by spaces.

---

## 2. Ý tưởng thuật toán

Chương trình xây dựng cây nhị phân hoàn chỉnh từ mảng đầu vào theo quy tắc chỉ số (nút ở vị trí `index` có con trái tại `2 * index + 1` và con phải tại `2 * index + 2`), sau đó duyệt cây theo **thứ tự sau (Postorder: Trái → Phải → Gốc)** bằng **đệ quy**:

1. **Trường hợp cơ sở:** Nếu `root == NULL`, kết thúc nhánh đệ quy.
2. **Bước đệ quy:**
   * Duyệt toàn bộ cây con trái (`root->lp`).
   * Duyệt toàn bộ cây con phải (`root->rp`).
   * Thăm và in giá trị của nút hiện tại (`root->data`).

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút trong cây nhị phân, gồm giá trị nguyên `data` cùng hai con trỏ trỏ tới con trái (`lp`) và con phải (`rp`).
* **`create_Node(int value)`**: Cấp phát bộ nhớ động cho một nút mới, gán `data = value`, khởi tạo `lp = NULL`, `rp = NULL` rồi trả về con trỏ tới nút đó.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân bằng đệ quy từ mảng `arr` có `n` phần tử theo quy tắc chỉ số (`2 * index + 1` là con trái, `2 * index + 2` là con phải).
* **`postorder_traverse(Node* root)`**: Duyệt đệ quy cây nhị phân theo thứ tự Postorder (cây con trái → cây con phải → nút hiện tại) và in giá trị từng nút ra màn hình.
* **`main()`**: Đọc số phần tử và mảng đầu vào, dựng cây bằng `create_BinaryTree`, sau đó gọi `postorder_traverse(root)` để in kết quả duyệt cây.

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
4 5 2 6 7 3 1 
```

### Test Case 3: Cây nhị phân có 5 nút
* **Input:**
```text
5
10 20 30 40 50
```
* **Output:**
```text
40 50 20 30 10 
```
