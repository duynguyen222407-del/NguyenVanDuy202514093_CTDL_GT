# Exercise 50: Find all nodes at given distance from leaf nodes in a binary tree

## 1. Đề bài

> **Binary Tree — 50. Find all nodes at given distance from leaf nodes in a binary tree**
>
> Given a binary tree and a non-negative integer `k`, find and print all unique ancestor nodes that are at exact distance `k` from at least one leaf node in their subtree. Each qualifying node must be printed only once even if multiple leaves are at distance `k` from it.

* **Input:**
  * Line 1: An integer $k$, representing the target distance from leaf nodes.
  * Line 2: An integer $n$, representing the length of the level-order array.
  * Line 3: $n$ integers representing the binary tree in level-order (`-1` represents `NULL`).
* **Output:** Print the values of all distinct nodes at distance $k$ from leaf nodes separated by single spaces, or `None` if no such node exists.

---

## 2. Ý tưởng thuật toán

Ta dùng **duyệt DFS** duy trì đường đi hiện tại từ gốc tới nút đang xét bằng hai mảng song song `path[]` và `recorded[]`:

1. Khi bước vào nút `root` ở độ sâu `depth`:
   * Ghi `path[depth] = root` và đặt lại `recorded[depth] = 0`.
2. Nếu `root` là nút lá (`root->lp == NULL && root->rp == NULL`):
   * Tổ tiên cách nút lá này đúng `k` cạnh nằm tại vị trí `depth - k` trên đường đi hiện tại.
   * Nếu `k >= 0`, `depth - k >= 0` và `recorded[depth - k] == 0`, ta in `path[depth - k]->data` rồi đánh dấu `recorded[depth - k] = 1`.
3. Cơ chế `recorded[depth - k]` đảm bảo mỗi nút chỉ được in **đúng một lần**: trong suốt thời gian DFS duyệt toàn bộ cây con của một nút tại `path[d]`, phần tử `recorded[d]` không bị ghi đè nên mọi lá khác cùng cách nút đó khoảng `k` đều thấy `recorded[d] == 1` và bỏ qua.
4. Nếu không tìm thấy nút nào thỏa mãn (`found == 0`), in `None`.

* **Độ phức tạp thời gian:** $O(n)$, mỗi nút được thăm đúng một lần.
* **Độ phức tạp không gian:** $O(n)$ cho các mảng `path`, `recorded` và ngăn xếp đệ quy.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút của cây nhị phân gồm `data`, `lp` và `rp`.
* **`create_Node(int value)`**: Cấp phát động nút mới với giá trị `value`.
* **`create_BinaryTree(Node** root, int* arr, int n, int index)`**: Xây dựng cây nhị phân từ mảng mức `arr` (`-1` biểu diễn `NULL`).
* **`count_nodes(Node* root)`**: Đếm số nút thực tế của cây để cấp phát `path` và `recorded` an toàn.
* **`find_nodes_at_distance_k(Node* root, int k, Node** path, int* recorded, int depth, int* found)`**: Duyệt DFS ghi đường đi, khi gặp lá thì kiểm tra và in tổ tiên ở vị trí `depth - k` nếu chưa được in.
* **`free_tree(Node* root)`**: Giải phóng bộ nhớ của cây.
* **`main()`**: Đọc `k`, số phần tử và mảng cây, gọi `find_nodes_at_distance_k`, in `None` nếu không có kết quả và giải phóng bộ nhớ.

---

## 4. Test Cases & Output

### Test Case 1:
* **Input:**
```text
1
14
15 10 20 8 12 16 25 -1 -1 -1 -1 -1 -1 18
```
* **Output:**
```text
10 20 25
```

### Test Case 2:
* **Input:**
```text
2
14
15 10 20 8 12 16 25 -1 -1 -1 -1 -1 -1 18
```
* **Output:**
```text
15 20
```

### Test Case 3:
* **Input:**
```text
4
3
1 2 3
```
* **Output:**
```text
None
```
