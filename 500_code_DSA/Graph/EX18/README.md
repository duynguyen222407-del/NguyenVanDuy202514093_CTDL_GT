# Exercise 18: Determine if an Undirected Graph is a Tree

## 1. Đề bài

> **Graphs — 18. Determine if an undirected graph is a Tree (Acyclic Connected Graph)**
>
> Given an undirected graph, determine whether it is a valid tree — i.e., an undirected graph that is both **connected** and **acyclic** (contains no cycles).

* **Input:**
  * Line 1: Two integers $V$ (`num_vertices`) and $E$ (`num_edges`).
  * Next $E$ lines: Two integers `u v` representing an undirected edge between `u` and `v`.
* **Output:** Print `True` if the graph is a tree, otherwise print `False`.

---

## 2. Ý tưởng thuật toán

Một đồ thị vô hướng gồm $V$ đỉnh ($V \ge 1$) là một **Cây (Tree)** khi và chỉ khi thỏa mãn đầy đủ các điều kiện sau (độ phức tạp $O(V^2)$ với ma trận kề):

1. **Số cạnh đúng bằng $V - 1$:** `num_edges == num_vertices - 1`.
2. **Không chứa chu trình:** Chạy DFS từ đỉnh `0` với `parent = -1` để kiểm tra không có cạnh quay lại đỉnh đã thăm khác cha.
3. **Liên thông:** Sau khi chạy DFS từ đỉnh `0`, toàn bộ các đỉnh từ `0` đến `V - 1` đều phải có `visited[i] == 1`.

Nếu cả 3 điều kiện đều đúng thì đồ thị là một cây (`True`), ngược lại là `False`.

---

## 3. Giải thích các hàm trong code

* **`matrix_init(int n)`**: Khởi tạo ma trận kề kích thước `n x n` bằng `0`.
* **`add_edge(int u, int v)`**: Thêm cạnh vô hướng giữa `u` và `v`.
* **`dfs_check(int u, int parent, int n, int visited[])`**: Duyệt DFS từ `u`, đánh dấu các đỉnh tới được và trả về `1` nếu phát hiện chu trình.
* **`is_tree(int num_vertices, int num_edges)`**: Kiểm tra số cạnh bằng `V - 1`, không có chu trình khi DFS từ đỉnh `0` và toàn bộ đỉnh đều được thăm.
* **`main()`**: Đọc đồ thị, gọi `is_tree(num_vertices, num_edges)` rồi in `True` hoặc `False`.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số đỉnh $V$ và số cạnh $E$; $E$ dòng tiếp theo mỗi dòng là một cạnh vô hướng `u v`).*

### Test Case 1: Cây hợp lệ 5 đỉnh
* **Input:**
```text
5 4
0 1
0 2
1 3
1 4
```
* **Output:**
```text
True
```

### Test Case 2: Đủ $V - 1$ cạnh nhưng vừa có chu trình vừa không liên thông
* **Input:**
```text
5 4
0 1
1 2
2 0
3 4
```
* **Output:**
```text
False
```

### Test Case 3: Đồ thị không liên thông (rừng 2 thành phần)
* **Input:**
```text
4 2
0 1
2 3
```
* **Output:**
```text
False
```
