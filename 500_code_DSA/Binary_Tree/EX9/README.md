# Exercise 9: Reverse Level Order Traversal of a Binary Tree

## 1. Đề bài

> **Binary Tree — 9. Reverse Level Order Traversal of Binary Tree**
>
> Given a binary tree, print its nodes level by level in reverse order, i.e., print all nodes present at the last level first, followed by nodes of the second last level, and so on. Print nodes for any level from left to right.

* **Input:**
  * Line 1: An integer $n$, representing the number of nodes in the binary tree.
  * Line 2: $n$ integers representing the nodes of the binary tree in level-order.
* **Output:** Print all nodes of the binary tree in reverse level order (bottom level to root, left to right within each level), separated by spaces.

---

## 2. Ý tưởng thuật toán

Chương trình xây dựng cây nhị phân hoàn chỉnh từ mảng đầu vào theo quy tắc chỉ số (`2 * index + 1` cho con trái, `2 * index + 2` cho con phải), sau đó kết hợp **Hàng đợi (Queue)** và mảng lưu kết quả `res[]` với độ phức tạp thời gian $O(n)$ và không gian $O(n)$:

1. Nếu cây rỗng (`root == NULL`), dừng hàm.
2. Đưa nút gốc `root` vào hàng đợi `Q`.
3. Lặp khi hàng đợi `Q` chưa rỗng:
   * Lấy nút `temp` ở đầu hàng đợi ra và lưu `temp->data` vào mảng `res[]`.
   * Đẩy **con phải trước (`temp->rp`)**, sau đó đẩy **con trái (`temp->lp`)** vào hàng đợi.
4. Duyệt ngược mảng `res[]` từ chỉ số `cnt - 1` về `0` và in ra. Nhờ đẩy con phải trước con trái rồi đảo ngược toàn bộ dãy kết quả, các mức được in từ dưới lên trên và các nút trong cùng một mức vẫn giữ đúng thứ tự từ trái sang phải.

---

## 3. Giải thích các hàm trong code

* **Thư viện `Queue.h`** (`../../../Stack_and_Queue/Queue/Queue.h`): Cung cấp định nghĩa `struct Node`, `Queue_Array` cùng các thao tác hàng đợi `Queue_init`, `isempty`, `push_element` và `pop_element`.
* **`create_Node(int value)`**: Cấp phát bộ nhớ động cho một nút mới, gán `data = value`, khởi tạo `lp = NULL`, `rp = NULL` rồi trả về con trỏ tới nút đó.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân bằng đệ quy từ mảng `arr` có `n` phần tử theo quy tắc chỉ số (`2 * index + 1` là con trái, `2 * index + 2` là con phải).
* **`reverse_level_order(Node* root, int num_elements)`**: Duyệt cây theo mức bằng hàng đợi `Q` (đưa con phải vào trước con trái), lưu giá trị các nút vào `res[]`, in ngược từ cuối mảng về đầu rồi giải phóng bộ nhớ hàng đợi.
* **`main()`**: Đọc số phần tử và mảng đầu vào, dựng cây bằng `create_BinaryTree`, rồi gọi `reverse_level_order(root, num_elements)`.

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
4 5 6 7 2 3 1 
```

### Test Case 3: Cây nhị phân có 5 nút
* **Input:**
```text
5
15 10 20 8 12
```
* **Output:**
```text
8 12 10 20 15 
```
