# Exercise 19: 2-Edge Connectivity in the graph

## 1. Đề bài

> **Graphs — 19. 2-Edge Connectivity in the graph**
>
> Given an undirected graph with `V` vertices (`0` to `V - 1`) and `E` edges, find all **bridges** (cut-edges whose removal increases the number of connected components) and determine whether the graph is **2-edge-connected** (connected and contains no bridges).

* **Input:**
  * Line 1: Two integers $V$ (`num_vertices`) and $E$ (`num_edges`).
  * Next $E$ lines: Two integers `u v` representing an undirected edge between `u` and `v`.
* **Output:**
  * Line 1: `Bridges: None` if there are no bridges, or `Bridges: (u1, v1) (u2, v2) ...` listing all bridges with `u < v` in lexicographical order.
  * Line 2: `2-Edge Connected: Yes` if the graph is connected and bridge-free, otherwise `2-Edge Connected: No`.

---

## 2. Ý tưởng thuật toán

Ta sử dụng **thuật toán Tarjan tìm cạnh cầu bằng DFS**:

1. Với mỗi đỉnh `u`, lưu hai giá trị:
   * `disc[u]`: thời điểm đầu tiên khám phá đỉnh `u` trong DFS.
   * `low[u]`: thời điểm khám phá nhỏ nhất có thể đi tới được từ cây con gốc `u` (thông qua tối đa một cạnh ngược).
2. Khi duyệt từ `u` sang đỉnh kề `v`:
   * Bỏ qua đúng một lần quay lại đỉnh cha `parent` (nhờ cờ `parent_skipped`, giúp xử lý chính xác cả cạnh song song).
   * Nếu `v` chưa thăm: đệ quy `dfs_bridges(v, u, ...)`, sau đó cập nhật `low[u] = min(low[u], low[v])`. Nếu `low[v] > disc[u]`, cây con gốc `v` không có cạnh ngược nào quay về `u` hoặc tổ tiên của `u`, nên `(u, v)` là một **cạnh cầu (bridge)**.
   * Nếu `v` đã thăm: cập nhật `low[u] = min(low[u], disc[v])`.
3. Đồng thời đếm số thành phần liên thông `components`. Đồ thị là **2-edge-connected** khi và chỉ khi `components <= 1` và `bridge_count == 0`.

Độ phức tạp thời gian của DFS là $O(V + E)$ (thêm $O(B^2)$ để sắp xếp $B$ cạnh cầu in ra cho xác định) và độ phức tạp không gian là $O(V + E)$.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Nút danh sách kề lưu đỉnh `vertex` và con trỏ `next`.
* **`struct Edge`**: Lưu một cạnh cầu gồm hai đầu mút `u`, `v` (`u < v`).
* **`list_init(int num_vertices)`**: Khởi tạo mảng danh sách kề `adj_list` về `NULL`.
* **`create_node(int v)`**: Cấp phát động một nút danh sách kề mới mang giá trị `v`.
* **`add_directed_edge(int u, int v)`**: Thêm `v` vào cuối danh sách kề của `u`.
* **`add_edge(int u, int v)`**: Thêm cạnh vô hướng `(u, v)` vào danh sách kề.
* **`free_list(int num_vertices)`**: Giải phóng bộ nhớ động của danh sách kề.
* **`dfs_bridges(...)`**: Thực hiện DFS theo thuật toán Tarjan để tính `disc`, `low` và ghi nhận toàn bộ cạnh cầu vào mảng `bridges`.
* **`sort_bridges(Edge bridges[], int bridge_count)`**: Sắp xếp danh sách cạnh cầu theo thứ tự từ điển tăng dần `(u, v)`.
* **`main()`**: Đọc đồ thị, chạy `dfs_bridges` trên mọi thành phần liên thông, in các cạnh cầu cùng kết luận 2-edge-connected và giải phóng bộ nhớ.

---

## 4. Test Cases & Output

### Test Case 1:
* **Input:**
```text
6 7
0 1
1 2
2 3
3 4
4 5
5 0
1 4
```
* **Output:**
```text
Bridges: None
2-Edge Connected: Yes
```

### Test Case 2:
* **Input:**
```text
7 8
0 1
1 2
2 0
2 3
3 4
4 5
5 3
5 6
```
* **Output:**
```text
Bridges: (2, 3) (5, 6)
2-Edge Connected: No
```

### Test Case 3:
* **Input:**
```text
6 6
0 1
1 2
2 0
3 4
4 5
5 3
```
* **Output:**
```text
Bridges: None
2-Edge Connected: No
```
