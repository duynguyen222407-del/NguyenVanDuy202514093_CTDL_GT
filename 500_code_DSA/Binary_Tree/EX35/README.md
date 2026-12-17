# Exercise 35: In-place convert convert given Binary Tree to Doubly Linked List

## 1. Đề bài

> **Binary Tree — 35. In-place convert convert given Binary Tree to Doubly Linked List**
>
> Given a binary tree, convert it in-place into a Doubly Linked List (DLL) such that the order of nodes in the DLL matches the in-order traversal of the binary tree. The left pointer (`lp`) of each node serves as the `prev` pointer and the right pointer (`rp`) serves as the `next` pointer.

* **Input:**
  * Line 1: An integer $n$, representing the length of the level-order array.
  * Line 2: $n$ integers representing the binary tree in level-order (`-1` represents `NULL`).
* **Output:**
  * Line 1: The DLL traversed forward from head to tail (using `rp`).
  * Line 2: The DLL traversed backward from tail to head (using `lp`).

---

## 2. Ý tưởng thuật toán

Ta thực hiện **duyệt trung thứ tự (In-order Traversal)** để nối trực tiếp các nút tại chỗ mà không cấp phát thêm nút mới:

1. Duy trì hai con trỏ `head` (đầu danh sách liên kết đôi) và `prev` (nút vừa duyệt ngay trước đó), ban đầu đều là `NULL`.
2. Gọi đệ quy xử lý cây con trái `root->lp`.
3. Khi thăm nút `root`:
   * Nếu `*prev == NULL` (đây là nút trái nhất của cây), gán `*head = root` và `root->lp = NULL`.
   * Ngược lại, nối hai chiều giữa `*prev` và `root`: `root->lp = *prev` và `(*prev)->rp = root`.
   * Cập nhật `*prev = root`.
4. Tiếp tục đệ quy xử lý cây con phải `root->rp`.
5. Cuối cùng in danh sách xuôi (theo `rp`) và ngược (theo `lp`) để kiểm chứng liên kết hai chiều.

* **Độ phức tạp thời gian:** $O(n)$, mỗi nút được thăm và nối con trỏ đúng một lần.
* **Độ phức tạp không gian:** $O(h)$ cho ngăn xếp đệ quy (chuyển đổi tại chỗ, không tạo nút mới).

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút cây nhị phân, sau khi chuyển đổi đóng vai trò nút của danh sách liên kết đôi (`lp` là `prev`, `rp` là `next`).
* **`create_Node(int value)`**: Cấp phát động nút mới với giá trị `value`.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân từ mảng mức `arr` (`-1` đại diện cho `NULL`).
* **`convert_to_dll(Node* root, Node** head, Node** prev)`**: Chuyển đổi cây nhị phân sang danh sách liên kết đôi tại chỗ theo thứ tự in-order.
* **`print_dll(Node* head)`**: In danh sách liên kết đôi theo chiều xuôi (`rp`) trên dòng 1 và chiều ngược (`lp`) trên dòng 2.
* **`free_dll(Node* head)`**: Giải phóng bộ nhớ tất cả các nút dọc theo con trỏ `rp` của danh sách liên kết đôi.
* **`main()`**: Đọc input, dựng cây, chuyển đổi sang DLL, in kết quả và giải phóng bộ nhớ.

---

## 4. Test Cases & Output

### Test Case 1:
* **Input:**
```text
7
1 2 3 4 5 6 7
```
* **Output:**
```text
4 2 5 1 6 3 7
7 3 6 1 5 2 4
```

### Test Case 2:
* **Input:**
```text
7
1 2 3 -1 4 5 -1
```
* **Output:**
```text
2 4 1 5 3
3 5 1 4 2
```

### Test Case 3:
* **Input:**
```text
1
42
```
* **Output:**
```text
42
42
```
