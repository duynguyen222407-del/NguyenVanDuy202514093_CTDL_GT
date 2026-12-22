# Exercise 47: Find Maximum Width of a Given Binary Tree

## 1. Đề bài

> **Binary Tree — 47. Find maximum width of given binary tree**
>
> Given a binary tree, find its maximum width, i.e., the maximum number of nodes present at any single level of the tree.

* **Input:**
  * Line 1: An integer $n$, representing the number of nodes in the binary tree.
  * Line 2: $n$ integers representing the nodes of the binary tree in level-order.
* **Output:** Print a single integer representing the maximum width of the binary tree.

---

## 2. Ý tưởng thuật toán

Ta dùng **duyệt DFS** kết hợp mảng đếm số nút theo từng mức `count[]` với độ phức tạp $O(n)$ thời gian và $O(n)$ không gian:

1. Khởi tạo mảng `count[num_elements]` bằng `0` (chiều cao cây tối đa là `num_elements`) và `max_level = -1`.
2. Duyệt đệ quy mọi nút trong cây: ở mức `level`, tăng `count[level] += 1` và cập nhật `max_level`.
3. Sau khi duyệt xong toàn bộ cây, tìm giá trị lớn nhất trong `count[0 .. max_level]` — đó chính là độ rộng lớn nhất của cây.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút trong cây nhị phân gồm `data`, `lp` và `rp`.
* **`create_Node(int value)`**: Cấp phát bộ nhớ động cho nút mới với giá trị `value` và hai con trỏ `NULL`.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân hoàn chỉnh từ mảng `arr` theo quy tắc chỉ số.
* **`count_level_nodes(Node* root, int level, int count[], int* max_level)`**: Đếm đệ quy số lượng nút ở từng mức và ghi vào `count[level]`.
* **`find_max_width(Node* root, int num_elements)`**: Khởi tạo mảng `count`, gọi `count_level_nodes` rồi duyệt tìm giá trị lớn nhất của số nút trên một mức.
* **`main()`**: Đọc input, dựng cây bằng `create_BinaryTree`, gọi `find_max_width` và in kết quả.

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

### Test Case 2: Cây nhị phân có 5 nút
* **Input:**
```text
5
1 2 3 4 5
```
* **Output:**
```text
2
```

### Test Case 3: Cây nhị phân đầy đủ 7 nút
* **Input:**
```text
7
1 2 3 4 5 6 7
```
* **Output:**
```text
4
```
