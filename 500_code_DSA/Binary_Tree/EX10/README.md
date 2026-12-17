# Exercise 10: Print All Nodes of a Perfect Binary Tree in a Specific Order

## 1. Đề bài

> **Print all nodes of a perfect binary tree in a specific order**
>
> Given a perfect binary tree, print the values of alternating left and right nodes for each level in a top-down and bottom-up manner.
>
> * **Variation 1 (Top-Down):** Print from the root down to the leaves, alternating between the outermost left and right nodes of each level (e.g., for a 15-node tree `1..15`, the output is `1, 2, 3, 4, 7, 5, 6, 8, 15, 9, 14, 10, 13, 11, 12`).

* **Input:**
  * Line 1: An integer $n$ (of the form $2^h - 1$), representing the number of nodes in the perfect binary tree.
  * Line 2: $n$ integers representing the nodes of the binary tree in level-order.
* **Output:** Print the values of all nodes in specific top-down alternating left-right order, separated by spaces.

---

## 2. Ý tưởng thuật toán

Chương trình cài đặt biến thể **Top-Down** bằng cách dựng cây nhị phân hoàn hảo từ mảng đầu vào (`2 * index + 1` là con trái, `2 * index + 2` là con phải) và sử dụng **hai hàng đợi (Queue)** `Q1` và `Q2` để ghép cặp đối xứng các nút ở nửa trái và nửa phải của cây:

1. Nếu cây rỗng (`root == NULL`), dừng hàm.
2. In nút gốc `root->data`. Khởi tạo hai hàng đợi `Q1` và `Q2`.
3. Nếu `root` có cả con trái và con phải (`root->lp && root->rp`), đẩy `root->lp` vào `Q1` và `root->rp` vào `Q2`.
4. Lặp khi `Q1` chưa rỗng:
   * Lấy `temp1` từ `Q1` (nút phía bên trái), in `temp1->data`, sau đó đẩy con của nó vào `Q1` theo thứ tự **trái trước, phải sau** (`temp1->lp`, rồi `temp1->rp`).
   * Lấy `temp2` từ `Q2` (nút đối xứng phía bên phải), in `temp2->data`, sau đó đẩy con của nó vào `Q2` theo thứ tự **phải trước, trái sau** (`temp2->rp`, rồi `temp2->lp`).
5. Nhờ việc đẩy con đối xứng ngược chiều nhau vào `Q1` và `Q2`, mỗi lần lấy ra một cặp `(temp1, temp2)` sẽ luôn là hai nút đối xứng nhau qua trục giữa của cây từ ngoài vào trong trên cùng một mức.

---

## 3. Giải thích các hàm trong code

* **Thư viện `Queue.h`** (`../../../Stack_and_Queue/Queue/Queue.h`): Cung cấp định nghĩa `struct Node`, `Queue_Array` cùng các thao tác hàng đợi `Queue_init`, `isempty`, `push_element` và `pop_element`.
* **`create_Node(int value)`**: Cấp phát bộ nhớ động cho một nút mới, gán `data = value`, khởi tạo `lp = NULL`, `rp = NULL` rồi trả về con trỏ tới nút đó.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân bằng đệ quy từ mảng `arr` có `n` phần tử theo quy tắc chỉ số (`2 * index + 1` là con trái, `2 * index + 2` là con phải).
* **`displayTop_down(Node* root)`**: Duyệt và in các nút của cây nhị phân hoàn hảo theo thứ tự đặc biệt từ trên xuống (Top-Down) bằng hai hàng đợi `Q1` và `Q2` xử lý song song các cặp nút đối xứng trái – phải ở mỗi mức.
* **`main()`**: Đọc số phần tử và mảng đầu vào, dựng cây bằng `create_BinaryTree`, sau đó gọi `displayTop_down(root)` để in kết quả.

---

## 4. Bộ Test Case và Output

*(Định dạng Input: dòng 1 là số phần tử $n = 2^h - 1$ của cây nhị phân hoàn hảo; dòng 2 gồm $n$ giá trị các nút theo thứ tự duyệt theo mức).*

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

### Test Case 2: Cây nhị phân hoàn hảo có 7 nút (3 mức)
* **Input:**
```text
7
1 2 3 4 5 6 7
```
* **Output:**
```text
1 2 3 4 7 5 6 
```

### Test Case 3: Cây nhị phân hoàn hảo có 15 nút (4 mức)
* **Input:**
```text
15
1 2 3 4 5 6 7 8 9 10 11 12 13 14 15
```
* **Output:**
```text
1 2 3 4 7 5 6 8 15 9 14 10 13 11 12 
```
