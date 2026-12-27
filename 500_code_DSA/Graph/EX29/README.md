# Exercise 29: Single-Source Shortest Paths — Bellman Ford Algorithm

## 1. Đề bài

> **Graphs — 29. Single-Source Shortest Paths — Bellman Ford Algorithm**
>
> Given a directed weighted graph (`V` vertices `0` to `V - 1`, `E` directed edges, edge weights may be negative) and a source vertex `src`, compute the shortest path distance from `src` to every vertex using the **Bellman-Ford Algorithm**. Detect and report if a negative-weight cycle reachable from `src` exists.

* **Input:**
  * Line 1: Two integers $V$ (`num_vertices`) and $E$ (`num_edges`).
  * Next $E$ lines: Three integers `u v w` representing a directed edge from `u` to `v` with weight `w` (may be negative).
  * Last line: An integer `src` representing the source vertex.
* **Output:**
  * If a negative-weight cycle reachable from `src` exists, print `Negative weight cycle detected`.
  * Otherwise, for each vertex `i` from `0` to `V - 1`, print `Vertex i: <dist>` if reachable, or `Vertex i: INF` if unreachable.

---

## 2. Ý tưởng thuật toán

**Thuật toán Bellman-Ford** xử lý được cả cạnh có trọng số âm và phát hiện chu trình âm đi tới được từ đỉnh nguồn `src`:

1. Khởi tạo `dist[i] = INF` cho mọi đỉnh `i` và `dist[src] = 0`.
2. Vì bất kỳ đường đi đơn nào không chứa chu trình có tối đa `V - 1` cạnh, ta thực hiện tối đa `V - 1` vòng lặp nới lỏng (relaxation) trên toàn bộ `E` cạnh:
   * Với mỗi cạnh `(u -> v, w)`: nếu `dist[u] != INF` và `dist[u] + w < dist[v]`, cập nhật `dist[v] = dist[u] + w`.
   * Nếu trong một vòng lặp không có cạnh nào được cập nhật (`!updated`), ta dừng sớm.
3. Thực hiện thêm **1 vòng kiểm tra thứ `V`**: nếu vẫn còn cạnh `(u -> v, w)` có thể nới lỏng tiếp (`dist[u] != INF && dist[u] + w < dist[v]`), chứng tỏ tồn tại **chu trình có tổng trọng số âm** đi tới được từ `src`.
4. Nếu không có chu trình âm, mảng `dist[]` chứa chính xác khoảng cách ngắn nhất từ `src` đến từng đỉnh.

Độ phức tạp thời gian là $O(V \cdot E)$ và độ phức tạp không gian là $O(V + E)$.

---

## 3. Giải thích các hàm trong code

* **`struct Edge`**: Biểu diễn một cạnh có hướng gồm đỉnh đầu `u`, đỉnh cuối `v` và trọng số `weight`.
* **`bellman_ford(int num_vertices, int num_edges, int src)`**: Chạy `V - 1` lượt nới lỏng cạnh, kiểm tra chu trình âm ở lượt thứ `V` và in kết quả khoảng cách ngắn nhất.
* **`main()`**: Đọc danh sách cạnh có trọng số, đỉnh nguồn `src` và gọi `bellman_ford`.

---

## 4. Test Cases & Output

### Test Case 1:
* **Input:**
```text
5 8
0 1 -1
0 2 4
1 2 3
1 3 2
1 4 2
3 2 5
3 1 1
4 3 -3
0
```
* **Output:**
```text
Vertex 0: 0
Vertex 1: -1
Vertex 2: 2
Vertex 3: -2
Vertex 4: 1
```

### Test Case 2:
* **Input:**
```text
4 4
0 1 1
1 2 -1
2 3 -1
3 1 -1
0
```
* **Output:**
```text
Negative weight cycle detected
```

### Test Case 3:
* **Input:**
```text
4 2
0 1 5
2 3 -2
0
```
* **Output:**
```text
Vertex 0: 0
Vertex 1: 5
Vertex 2: INF
Vertex 3: INF
```
