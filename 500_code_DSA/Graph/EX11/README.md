# Exercise 11: Determine if a given graph is Bipartite Graph using DFS

## 1. Đề bài

> **Graphs — 11. Determine if a given graph is Bipartite Graph using DFS**
>
> Given an undirected graph with `V` vertices (`0` to `V - 1`) and `E` edges, determine whether it is a **Bipartite Graph** (i.e., its vertices can be partitioned into two independent sets such that every edge connects vertices from different sets) using **Depth-First Search (DFS)**.

* **Input:**
  * Line 1: Two integers $V$ (`num_vertices`) and $E$ (`num_edges`).
  * Next $E$ lines: Two integers `u v` representing an undirected edge between `u` and `v`.
* **Output:**
  * Print `True` if the graph is bipartite, otherwise print `False`.

---

## 2. Ý tưởng thuật toán

Một đồ thị vô hướng là đồ thị hai phía (Bipartite) khi và chỉ khi ta có thể tô màu các đỉnh bằng đúng 2 màu (`0` và `1`) sao cho không có hai đỉnh kề nhau nào trùng màu (tương đương đồ thị không chứa chu trình độ dài lẻ):

1. Khởi tạo mảng `color[MAX_V]` với toàn bộ giá trị `-1` (chưa được tô màu).
2. Duyệt từng đỉnh `i` từ `0` đến `V - 1` (để xử lý cả đồ thị không liên thông): nếu `color[i] == -1`, gọi `dfs_bipartite(i, 0, color)` để tô màu `0` cho đỉnh bắt đầu.
3. Trong `dfs_bipartite(u, c, color)`:
   * Gán `color[u] = c`.
   * Với mỗi đỉnh kề `v` của `u`:
     * Nếu `color[v] == -1`, đệ quy tô màu `1 - c` cho `v`. Nếu nhánh đệ quy trả về `0`, lập tức trả về `0`.
     * Nếu `color[v] == color[u]`, phát hiện xung đột màu (bao gồm cả khuyên tự nối `u == v`), trả về `0`.
4. Nếu toàn bộ các thành phần liên thông đều tô được hợp lệ, trả về `1` (`True`).

Độ phức tạp thời gian là $O(V + E)$ và độ phức tạp không gian là $O(V + E)$.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Nút danh sách kề lưu đỉnh kề `vertex` và con trỏ `next`.
* **`list_init(int num_vertices)`**: Khởi tạo mảng danh sách kề `adj_list` về `NULL`.
* **`create_node(int v)`**: Cấp phát động một nút mới mang giá trị `v`.
* **`add_directed_edge(int u, int v)`**: Thêm đỉnh `v` vào cuối danh sách kề của đỉnh `u`.
* **`add_edge(int u, int v)`**: Thêm cạnh vô hướng `(u, v)` vào danh sách kề (thêm cả hai chiều nếu `u != v`).
* **`free_list(int num_vertices)`**: Giải phóng bộ nhớ động của toàn bộ danh sách kề.
* **`dfs_bipartite(int u, int c, int color[])`**: Thực hiện DFS từ đỉnh `u` với màu `c` và kiểm tra tính hợp lệ 2-màu cho toàn bộ thành phần liên thông.
* **`is_bipartite(int num_vertices)`**: Khởi tạo mảng `color` và gọi `dfs_bipartite` cho mọi đỉnh chưa được thăm.
* **`main()`**: Đọc đồ thị, kiểm tra hai phía, in `True`/`False` và giải phóng bộ nhớ.

---

## 4. Test Cases & Output

### Test Case 1:
* **Input:**
```text
6 5
0 1
1 2
2 3
3 0
4 5
```
* **Output:**
```text
True
```

### Test Case 2:
* **Input:**
```text
5 4
0 1
2 3
3 4
4 2
```
* **Output:**
```text
False
```

### Test Case 3:
* **Input:**
```text
3 2
0 1
1 1
```
* **Output:**
```text
False
```
