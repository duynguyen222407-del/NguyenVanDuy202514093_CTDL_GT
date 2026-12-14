# Exercise 30: Find Vertical Sum in a Given Binary Tree

## 1. Đề bài

> **Binary Tree — 30. Find Vertical Sum in a given Binary Tree**
>
> Given a binary tree, find and print the sum of nodes lying in each vertical line (column) from leftmost to rightmost.

* **Input:**
  * Line 1: An integer $n$, representing the number of nodes in the binary tree.
  * Line 2: $n$ integers representing the nodes of the binary tree in level-order.
* **Output:** Print the vertical sums from the leftmost vertical column to the rightmost vertical column, separated by spaces.

---

## 2. Ý tưởng thuật toán

Ta gán cho mỗi nút một **khoảng cách ngang (Horizontal Distance – `hd`)** rồi duyệt **DFS** để cộng dồn tổng theo từng cột với độ phức tạp $O(n)$ thời gian và $O(n)$ không gian:

1. Nút gốc có `hd = 0`.
2. Khi đi sang con trái (`root->lp`), giảm `hd` đi `1` (`hd - 1`).
3. Khi đi sang con phải (`root->rp`), tăng `hd` thêm `1` (`hd + 1`).
4. Vì `hd` có thể nhận giá trị âm (nằm trong đoạn `[-n, +n]`), ta dùng mảng `sum[2 * n + 1]` với độ lệch `offset = n` để lưu tổng cột `hd` tại chỉ số `hd + offset`, đồng thời theo dõi `min_hd` và `max_hd`.
5. Cuối cùng in `sum[i + offset]` cho `i` chạy từ `min_hd` đến `max_hd`.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút trong cây nhị phân gồm `data`, `lp` và `rp`.
* **`create_Node(int value)`**: Cấp phát bộ nhớ động cho nút mới với giá trị `value` và hai con trỏ `NULL`.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân hoàn chỉnh từ mảng `arr` theo quy tắc chỉ số.
* **`calc_vertical_sum(Node* root, int hd, int sum[], int offset, int* min_hd, int* max_hd)`**: Duyệt cây đệ quy, cộng `root->data` vào `sum[hd + offset]` và cập nhật biên cột `min_hd`, `max_hd`.
* **`main()`**: Đọc input, dựng cây, khởi tạo mảng `sum`, gọi `calc_vertical_sum` và in tổng từng cột từ trái sang phải.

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
4 2 12 3 7 
```

### Test Case 2: Cây nhị phân có 5 nút
* **Input:**
```text
5
1 2 3 4 5
```
* **Output:**
```text
4 2 6 3 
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
