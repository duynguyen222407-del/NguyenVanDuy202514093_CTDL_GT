# Exercise 31: Find Cost of Shortest Path in DAG using one pass of Bellman-Ford

## 1. Đề bài

> **Graphs — 31. Find Cost of Shortest Path in DAG using one pass of Bellman-Ford**
>
> Given a weighted Directed Acyclic Graph (DAG) with `V` vertices (`0` to `V - 1`), `E` directed edges `(u, v, w)` (weights may be negative), and a source vertex `src`, compute the shortest path cost from `src` to all vertices in linear time using **Topological Sorting followed by one relaxation pass (one pass of Bellman-Ford)**.

* **Input:**
  * Line 1: Two integers $V$ (`num_vertices`) and $E$ (`num_edges`).
  * Next $E$ lines: Three integers `u v w` representing a directed edge from `u` to `v` with weight `w`.
  * Last line: An integer `src` representing the source vertex.
* **Output:**
  * If the graph contains a cycle, print `Graph is not a DAG`.
  * Otherwise, for each vertex `i` from `0` to `V - 1`, print `Vertex i: <dist>` if reachable from `src`, or `Vertex i: INF` if unreachable.

---

## 2. Ý tưởng thuật toán

Trên một đồ thị có hướng không chu trình (DAG), mọi đường đi đều đi theo chiều tăng của thứ tự tô-pô. Nhờ tính chất này, ta không cần chạy `V - 1` lượt như Bellman-Ford thông thường mà chỉ cần **đúng 1 lượt nới lỏng** theo thứ tự tô-pô:

1. **Sắp xếp tô-pô (`dfs_topo`):** Chạy DFS 3 trạng thái để kiểm tra tính không chu trình và thu thứ tự tô-pô trong ngăn xếp `stack`. Nếu phát hiện cạnh ngược (`state[v] == 1`), kết luận đồ thị không phải DAG.
2. **Khởi tạo:** Đặt `dist[i] = INF` cho mọi đỉnh `i` và `dist[src] = 0`.
3. **Một lượt Bellman-Ford:** Lấy lần lượt từng đỉnh `u` từ đỉnh ngăn xếp xuống đáy (theo thứ tự tô-pô). Nếu `dist[u] != INF`, nới lỏng tất cả các cạnh đi ra `(u -> v, w)`: `if (dist[u] + w < dist[v]) dist[v] = dist[u] + w`. Vì mọi tiền bối của `u` đã được xử lý trước, `dist[u]` chắc chắn đã đạt giá trị tối ưu trước khi nới lỏng các cạnh xuất phát từ `u`.

Độ phức tạp thời gian là $O(V + E)$ (nhanh hơn cả Dijkstra lẫn Bellman-Ford tổng quát, đồng thời xử lý tốt trọng số âm) và độ phức tạp không gian là $O(V + E)$.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Nút danh sách kề có trọng số lưu đỉnh `vertex`, trọng số `weight` và con trỏ `next`.
* **`list_init(int num_vertices)`**: Khởi tạo danh sách kề `adj_list` về `NULL`.
* **`create_node(int v, int w)`**: Cấp phát động một nút mới mang thông tin `(v, w)`.
* **`add_edge(int u, int v, int w)`**: Thêm cạnh có hướng có trọng số `(u -> v, w)` vào danh sách kề của `u`.
* **`free_list(int num_vertices)`**: Giải phóng bộ nhớ động của danh sách kề.
* **`dfs_topo(int u, int state[], int stack[], int* top)`**: Thực hiện DFS để vừa kiểm tra chu trình vừa tạo thứ tự tô-pô trong `stack`.
* **`dag_shortest_path(int num_vertices, int src)`**: Sắp xếp tô-pô, thực hiện đúng một lượt nới lỏng cạnh và in khoảng cách ngắn nhất từ `src`.
* **`main()`**: Đọc đồ thị, đỉnh nguồn `src`, gọi `dag_shortest_path` và giải phóng bộ nhớ.

---

## 4. Test Cases & Output

### Test Case 1:
* **Input:**
```text
6 9
0 1 5
0 2 3
1 3 6
1 2 2
2 4 4
2 5 2
2 3 7
3 4 -1
4 5 -2
1
```
* **Output:**
```text
Vertex 0: INF
Vertex 1: 0
Vertex 2: 2
Vertex 3: 6
Vertex 4: 5
Vertex 5: 3
```

### Test Case 2:
* **Input:**
```text
4 4
0 1 -2
0 2 -1
1 3 -4
2 3 -10
0
```
* **Output:**
```text
Vertex 0: 0
Vertex 1: -2
Vertex 2: -1
Vertex 3: -11
```

### Test Case 3:
* **Input:**
```text
3 3
0 1 2
1 2 3
2 0 4
0
```
* **Output:**
```text
Graph is not a DAG
```
