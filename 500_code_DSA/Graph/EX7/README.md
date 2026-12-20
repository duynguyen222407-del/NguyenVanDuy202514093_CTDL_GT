# Exercise 7: Depth First Search (DFS) — Iterative & Recursive

## 1. Đề bài

> **Graphs — 7. Depth First Search (DFS) | Iterative & Recursive Implementation**
>
> Given an undirected graph, perform Depth-First Search (DFS) traversal covering all connected components using both iterative and recursive implementations.

* **Input:**
  * Line 1: Two integers $V$ (`num_vertices`) and $E$ (`num_edges`).
  * Next $E$ lines: Two integers `u v` representing an undirected edge between `u` and `v`.
* **Output:** Print the DFS traversal order produced by both the iterative and recursive implementations.

---

## 2. Ý tưởng thuật toán

Thuật toán **Tìm kiếm theo chiều sâu (DFS)** đi sâu tối đa theo từng nhánh trước khi quay lui, với độ phức tạp $O(V^2)$ khi sử dụng ma trận kề `matrix[V][V]`:

1. **Bản đệ quy (`dfs_rec` / `dfs_rec_helper`):**
   * Đánh dấu `visited[u] = 1` và in `u`.
   * Duyệt `v` từ `0` đến `n - 1`: nếu có cạnh `(u, v)` và `!visited[v]` thì gọi đệ quy `dfs_rec_helper(v, ...)`.
2. **Bản lặp (`dfs_iter`):**
   * Dùng ngăn xếp mảng `stack[]`, đẩy đỉnh bắt đầu vào stack.
   * Lặp khi stack chưa rỗng: lấy đỉnh `u` trên đỉnh stack ra; nếu `u` chưa thăm thì đánh dấu đã thăm, in `u`, rồi đẩy các đỉnh kề `v` chưa thăm theo thứ tự giảm dần (`n - 1` về `0`) để đỉnh kề có chỉ số nhỏ hơn được lấy ra trước (khớp thứ tự với bản đệ quy).
3. Cả hai cách đều duyệt `start` từ `0` đến `n - 1` để thăm hết mọi thành phần liên thông.

---

## 3. Giải thích các hàm trong code

* **`matrix_init(int n)`**: Khởi tạo ma trận kề kích thước `n x n` bằng `0`.
* **`add_edge(int u, int v)`**: Thêm cạnh vô hướng giữa `u` và `v`.
* **`dfs_iter(int n)`**: Duyệt DFS theo cách lặp dùng ngăn xếp mảng `stack[]`.
* **`dfs_rec_helper(int u, int n, int visited[])`**: Hàm đệ quy thăm đỉnh `u` và đi sâu sang các đỉnh kề chưa thăm.
* **`dfs_rec(int n)`**: Khởi tạo `visited[]` và gọi `dfs_rec_helper` cho từng thành phần liên thông.
* **`main()`**: Đọc đồ thị, lần lượt gọi `dfs_iter` và `dfs_rec` rồi in kết quả.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số đỉnh $V$ và số cạnh $E$; $E$ dòng tiếp theo mỗi dòng là một cạnh vô hướng `u v`).*

### Test Case 1: Đồ thị dạng cây 6 đỉnh
* **Input:**
```text
6 5
0 1
0 2
1 3
1 4
2 5
```
* **Output:**
```text
Iterative: 0 1 3 4 2 5 
Recursive: 0 1 3 4 2 5 
```

### Test Case 2: Đồ thị không liên thông 5 đỉnh
* **Input:**
```text
5 3
0 1
1 2
3 4
```
* **Output:**
```text
Iterative: 0 1 2 3 4 
Recursive: 0 1 2 3 4 
```

### Test Case 3: Đồ thị vòng 4 đỉnh
* **Input:**
```text
4 4
0 1
1 2
2 3
3 0
```
* **Output:**
```text
Iterative: 0 1 2 3 
Recursive: 0 1 2 3 
```
