# Exercise 32: Find the Diagonal Sum of a Given Binary Tree

## 1. Đề bài

> **Binary Tree — 32. Find the diagonal sum of given binary tree**
>
> Given a binary tree, find and print the sum of all nodes lying on each diagonal (lines of slope `-1`) starting from the topmost diagonal.

* **Input:**
  * Line 1: An integer $n$, representing the number of nodes in the binary tree.
  * Line 2: $n$ integers representing the nodes of the binary tree in level-order.
* **Output:** Print the sum of each diagonal from top-right to bottom-left, separated by spaces.

---

## 2. Ý tưởng thuật toán

Ta gán cho mỗi nút một chỉ số đường chéo `diag` rồi dùng **duyệt DFS** cộng dồn vào mảng `sum[]` với độ phức tạp $O(n)$ thời gian và $O(n)$ không gian:

1. Nút gốc nằm trên đường chéo `diag = 0`.
2. Khi đi sang **con phải (`root->rp`)**, nút vẫn nằm trên **cùng đường chéo** nên giữ nguyên `diag`.
3. Khi đi sang **con trái (`root->lp`)**, nút chuyển sang đường chéo kế tiếp nên tăng `diag + 1`.
4. Với mỗi nút, cộng `root->data` vào `sum[diag]` và cập nhật `max_diag`.
5. Cuối cùng in các giá trị `sum[0 .. max_diag]`.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút trong cây nhị phân gồm `data`, `lp` và `rp`.
* **`create_Node(int value)`**: Cấp phát bộ nhớ động cho nút mới với giá trị `value` và hai con trỏ `NULL`.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân hoàn chỉnh từ mảng `arr` theo quy tắc chỉ số.
* **`calc_diagonal_sum(Node* root, int diag, int sum[], int* max_diag)`**: Duyệt cây đệ quy cộng `root->data` vào `sum[diag]`, truyền `diag + 1` cho con trái và `diag` cho con phải.
* **`main()`**: Đọc input, dựng cây, khởi tạo mảng `sum`, gọi `calc_diagonal_sum` rồi in tổng của từng đường chéo.

---

## 4. Bộ Test Case và Output

*(Định dạng Input: dòng 1 là số phần tử $n$ của cây; dòng 2 gồm $n$ giá trị các nút theo thứ tự duyệt theo mức).*

### Test Case 1: Cây nhị phân đầy đủ 7 nút
* **Input:**
```text
7
1 2 3 4 5 6 7
```
* **Output:**
```text
11 13 4 
```

### Test Case 2: Cây nhị phân có 5 nút
* **Input:**
```text
5
1 2 3 4 5
```
* **Output:**
```text
4 7 4 
```

### Test Case 3: Cây chỉ có 1 nút gốc
* **Input:**
```text
1
10
```
* **Output:**
```text
10 
```
