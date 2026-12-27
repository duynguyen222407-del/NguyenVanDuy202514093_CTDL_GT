# Exercise 28: Single-Source Shortest Paths — Dijkstra’s Algorithm

## 1. Đề bài

> **Graphs — 28. Single-Source Shortest Paths — Dijkstra’s Algorithm**
>
> Given a directed weighted graph with non-negative edge weights (`V` vertices `0` to `V - 1`, `E` directed edges) and a source vertex `src`, compute the shortest path distance from `src` to every vertex using **Dijkstra’s Algorithm**.

* **Input:**
  * Line 1: Two integers $V$ (`num_vertices`) and $E$ (`num_edges`).
  * Next $E$ lines: Three integers `u v w` (`w >= 0`) representing a directed edge from `u` to `v` with weight `w`.
  * Last line: An integer `src` representing the source vertex.
* **Output:**
  * For each vertex `i` from `0` to `V - 1`, print `Vertex i: <dist>` if reachable, or `Vertex i: INF` if unreachable.

---

## 2. Ý tưởng thuật toán

**Thuật toán Dijkstra** tìm đường đi ngắn nhất từ một đỉnh nguồn `src` trên đồ thị có trọng số **không âm** theo chiến lược tham lam:

1. Khởi tạo `dist[i] = INF` cho mọi đỉnh `i`, đặt `dist[src] = 0`, và mảng `visited[MAX_V] = {0}`.
2. Lặp tối đa `V` bước:
   * Dùng hàm `find_min_vertex` để chọn đỉnh chưa thăm `u` có khoảng cách `dist[u]` nhỏ nhất. Nếu không còn đỉnh nào hữu hạn (`u == -1`), dừng vòng lặp.
   * Đánh dấu `visited[u] = 1` (khoảng cách `dist[u]` lúc này chắc chắn là tối ưu vì mọi cạnh đều có trọng số không âm).
   * Duyệt các cạnh kề `(u -> v, w)` trong `adj_list[u]`: nếu `!visited[v]` và `dist[u] + w < dist[v]`, cập nhật `dist[v] = dist[u] + w` (phép nới lỏng - relaxation).
3. In khoảng cách ngắn nhất tới từng đỉnh từ `0` đến `V - 1`.

Độ phức tạp thời gian của cài đặt này là $O(V^2 + E)$ (có thể tối ưu xuống $O((V + E) \log V)$ bằng hàng đợi ưu tiên min-heap) và độ phức tạp không gian là $O(V + E)$.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Nút danh sách kề có trọng số gồm đỉnh đích `vertex`, trọng số `weight` và con trỏ `next`.
* **`list_init(int num_vertices)`**: Khởi tạo mảng danh sách kề `adj_list` về `NULL`.
* **`create_node(int v, int w)`**: Cấp phát động một nút mới chứa `(v, w)`.
* **`add_edge(int u, int v, int w)`**: Thêm cạnh có hướng có trọng số `(u -> v, w)` vào danh sách kề của `u`.
* **`free_list(int num_vertices)`**: Giải phóng bộ nhớ động của toàn bộ danh sách kề.
* **`find_min_vertex(int num_vertices, int dist[], int visited[])`**: Tìm đỉnh chưa được cố định có `dist[]` nhỏ nhất.
* **`dijkstra(int num_vertices, int src)`**: Thực thi thuật toán Dijkstra từ đỉnh nguồn `src` và in khoảng cách ngắn nhất tới mọi đỉnh.
* **`main()`**: Đọc đồ thị, đỉnh nguồn `src`, chạy `dijkstra` rồi giải phóng bộ nhớ.

---

## 4. Test Cases & Output

### Test Case 1:
* **Input:**
```text
5 7
0 1 10
0 4 3
1 2 2
1 4 4
2 3 9
4 1 1
4 2 8
0
```
* **Output:**
```text
Vertex 0: 0
Vertex 1: 4
Vertex 2: 6
Vertex 3: 15
Vertex 4: 3
```

### Test Case 2:
* **Input:**
```text
5 4
1 2 5
2 3 2
1 3 10
0 4 1
1
```
* **Output:**
```text
Vertex 0: INF
Vertex 1: 0
Vertex 2: 5
Vertex 3: 7
Vertex 4: INF
```

### Test Case 3:
* **Input:**
```text
4 5
0 1 5
0 1 2
1 2 0
2 3 3
0 3 10
0
```
* **Output:**
```text
Vertex 0: 0
Vertex 1: 2
Vertex 2: 2
Vertex 3: 5
```
