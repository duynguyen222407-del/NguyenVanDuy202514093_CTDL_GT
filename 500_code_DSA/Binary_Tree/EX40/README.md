# Exercise 40: Check if given binary tree is height balanced or not

## 1. Đề bài

> **Binary Tree — 40. Check if given binary tree is height balanced or not**
>
> Given a binary tree, determine whether it is height-balanced or not. A binary tree is height-balanced if, for every node in the tree, the absolute difference between the heights of its left and right subtrees is at most `1`.

* **Input:**
  * Line 1: An integer $n$, representing the length of the level-order array.
  * Line 2: $n$ integers representing the binary tree in level-order (`-1` represents `NULL`).
* **Output:** Print `True` if the tree is height-balanced, otherwise print `False`.

---

## 2. Ý tưởng thuật toán

Ta dùng **duyệt từ dưới lên (Bottom-up Post-order DFS)** để vừa tính chiều cao vừa kiểm tra điều kiện cân bằng trong một lần duyệt duy nhất:

1. Hàm `check_height(root)` trả về chiều cao thực của cây con nếu cây con đó cân bằng, hoặc trả về `-1` ngay khi phát hiện mất cân bằng.
2. Trường hợp cơ sở: nút `NULL` có chiều cao `0`.
3. Tính đệ quy `left_h = check_height(root->lp)` và `right_h = check_height(root->rp)`. Nếu một trong hai bằng `-1`, lập tức truyền `-1` lên trên.
4. Nếu $|left\_h - right\_h| > 1$, trả về `-1`. Ngược lại trả về $\max(left\_h, right\_h) + 1$.
5. Cây cân bằng chiều cao khi và chỉ khi `check_height(root) != -1`.

* **Độ phức tạp thời gian:** $O(n)$, tránh tính lại chiều cao nhiều lần như cách duyệt trên-xuống $O(n^2)$.
* **Độ phức tạp không gian:** $O(h)$ cho ngăn xếp đệ quy, với $h$ là chiều cao cây.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút của cây nhị phân gồm `data`, `lp` và `rp`.
* **`create_Node(int value)`**: Cấp phát động nút mới với giá trị `value`.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân từ mảng mức `arr` (`-1` biểu diễn `NULL`).
* **`check_height(Node* root)`**: Tính chiều cao cây con từ dưới lên và trả về `-1` nếu phát hiện bất kỳ nút nào mất cân bằng.
* **`is_height_balanced(Node* root)`**: Kiểm tra kết quả `check_height(root) != -1`.
* **`free_tree(Node* root)`**: Giải phóng bộ nhớ toàn bộ cây.
* **`main()`**: Đọc input, dựng cây, gọi `is_height_balanced`, in `True` hoặc `False` và giải phóng bộ nhớ.

---

## 4. Test Cases & Output

### Test Case 1:
* **Input:**
```text
7
1 2 3 4 5 -1 6
```
* **Output:**
```text
True
```

### Test Case 2:
* **Input:**
```text
4
1 2 -1 3
```
* **Output:**
```text
False
```

### Test Case 3:
* **Input:**
```text
11
1 2 3 4 -1 5 6 7 -1 -1 -1
```
* **Output:**
```text
False
```
