# Exercise 30: All-Pairs Shortest Paths — Floyd Warshall Algorithm

## 1. Đề bài

> **Graphs — 30. All-Pairs Shortest Paths — Floyd Warshall Algorithm**
>
> Given a directed weighted graph with `V` vertices (`0` to `V - 1`) and `E` edges (weights may be negative), compute the shortest path distances between **every pair of vertices `(i, j)`** using the **Floyd-Warshall Algorithm**. If the graph contains a negative-weight cycle, report it.

* **Input:**
  * Line 1: Two integers $V$ (`num_vertices`) and $E$ (`num_edges`).
  * Next $E$ lines: Three integers `u v w` representing a directed edge from `u` to `v` with weight `w`.
* **Output:**
  * If a negative-weight cycle exists (`dist[i][i] < 0`), print `Negative weight cycle detected`.
  * Otherwise, print the `V x V` shortest-distance matrix (`INF` for unreachable pairs), one row per line with entries separated by spaces.

---

## 2. Ý tưởng thuật toán

**Thuật toán Floyd-Warshall** sử dụng **Quy hoạch động** để tìm đường đi ngắn nhất giữa mọi cặp đỉnh:

1. Khởi tạo ma trận `dist[i][j]`: bằng `0` nếu `i == j`, bằng `INF` nếu `i != j`. Khi đọc cạnh `(u -> v, w)`, cập nhật `dist[u][v] = min(dist[u][v], w)` (xử lý tốt cả cạnh song song lẫn khuyên âm).
2. Xét lần lượt từng đỉnh trung gian `k` từ `0` đến `V - 1`:
   * Với mọi cặp `(i, j)`, nếu đường đi `i -> k` và `k -> j` đều hữu hạn (`!= INF`), cập nhật:
     `dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j])`.
3. Sau khi hoàn tất 3 vòng lặp, kiểm tra đường chéo chính: nếu tồn tại bất kỳ đỉnh `i` nào có `dist[i][i] < 0`, đồ thị chứa **chu trình trọng số âm**.
4. Nếu không có chu trình âm, in ma trận khoảng cách ngắn nhất `dist`.

Độ phức tạp thời gian là $O(V^3)$ và độ phức tạp không gian là $O(V^2)$.

---

## 3. Giải thích các hàm trong code

* **`matrix_init(int num_vertices)`**: Khởi tạo ma trận khoảng cách `dist` với đường chéo bằng `0` và các phần tử còn lại bằng `INF`.
* **`add_edge(int u, int v, int w)`**: Cập nhật trọng số cạnh `(u -> v)` giữ lại giá trị nhỏ nhất nếu có cạnh song song.
* **`floyd_warshall(int num_vertices)`**: Thực hiện 3 vòng lặp quy hoạch động Floyd-Warshall, phát hiện chu trình âm và in ma trận kết quả.
* **`main()`**: Đọc kích thước đồ thị và danh sách cạnh, sau đó gọi `floyd_warshall`.

---

## 4. Test Cases & Output

### Test Case 1:
* **Input:**
```text
4 6
0 1 3
0 3 7
1 0 8
1 2 2
2 3 1
3 0 2
```
* **Output:**
```text
0 3 5 6
5 0 2 3
3 6 0 1
2 5 7 0
```

### Test Case 2:
* **Input:**
```text
4 4
0 1 4
0 2 5
1 2 -2
2 3 3
```
* **Output:**
```text
0 4 2 5
INF 0 -2 1
INF INF 0 3
INF INF INF 0
```

### Test Case 3:
* **Input:**
```text
3 3
0 1 1
1 2 -3
2 0 1
```
* **Output:**
```text
Negative weight cycle detected
```
