# Exercise 1: Check if Two Binary Trees are Identical or Not

## 1. Đề bài

> **Check if two binary trees are identical or not – Iterative and Recursive**
>
> Write an efficient algorithm to check if two binary trees are identical or not. Two binary trees are identical if they have identical structure and their contents are also the same.

---

## 2. Ý tưởng thuật toán

Chương trình xây dựng hai cây nhị phân hoàn chỉnh từ hai mảng đầu vào theo quy tắc chỉ số (nút ở vị trí `index` có con trái tại `2 * index + 1` và con phải tại `2 * index + 2`), sau đó kiểm tra hai cây có giống hệt nhau hay không:

1. **Trường hợp cơ sở 1:** Nếu cả hai nút hiện tại đều là `NULL`, trả về `1`.
2. **Trường hợp cơ sở 2:** Nếu chỉ một trong hai nút là `NULL`, trả về `0`.
3. **Bước đệ quy:** Hai cây giống nhau khi thỏa mãn 3 điều kiện:
   * Giá trị tại hai nút hiện tại bằng nhau (`fst_tree->data == scd_tree->data`).
   * Cây con trái của hai nút giống nhau.
   * Cây con phải của hai nút giống nhau.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút trong cây nhị phân, gồm giá trị nguyên `data` cùng hai con trỏ trỏ tới nút con trái (`lp`) và nút con phải (`rp`).
* **`create_Node(int value)`**: Cấp phát bộ nhớ động cho một nút mới, gán `data = value`, khởi tạo `lp = NULL`, `rp = NULL` rồi trả về con trỏ tới nút đó.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân bằng đệ quy từ mảng `arr` có `n` phần tử; tạo nút hiện tại từ `arr[index]` và tiếp tục tạo con trái ở `2 * index + 1`, con phải ở `2 * index + 2`.
* **`is_identical(Node* fst_tree, Node* scd_tree)`**: So sánh đệ quy hai cây nhị phân về cả cấu trúc lẫn giá trị; trả về `1` nếu giống hệt nhau và `0` nếu khác nhau.
* **`main()`**: Đọc số lượng phần tử và hai mảng đầu vào, gọi `create_BinaryTree` để tạo hai cây, dùng `is_identical` để kiểm tra rồi in ra `True` hoặc `False`.

---

## 4. Bộ Test Case và Output

### Test Case 1: Hai cây giống hệt nhau (cùng cấu trúc và giá trị)
* **Input:**
```text
7 7
1 2 3 4 5 6 7
1 2 3 4 5 6 7
```
* **Output:**
```text
True
```

### Test Case 2: Hai cây cùng cấu trúc nhưng khác giá trị
* **Input:**
```text
5 5
1 2 3 4 5
1 2 3 4 9
```
* **Output:**
```text
False
```

### Test Case 3: Hai cây khác cấu trúc (khác số lượng nút)
* **Input:**
```text
4 5
10 20 30 40
10 20 30 40 50
```
* **Output:**
```text
False
```
