# Exercise 17: Total paths in given digraph from given source to destination having exactly m edges

## 1. Đề bài

> **Graphs — 17. Total paths in given digraph from given source to destination having exactly m edges**
>
> Given a directed graph with `V` vertices (`0` to `V - 1`), `E` directed edges, a source vertex `src`, a destination vertex `dest`, and a non-negative integer `m`, count the total number of paths (walks, where vertices and edges may be revisited) from `src` to `dest` having **exactly `m` edges**.

* **Input:**
  * Line 1: Two integers $V$ (`num_vertices`) and $E$ (`num_edges`).
  * Next $E$ lines: Two integers `u v` representing a directed edge from `u` to `v`.
  * Last line: Three integers `src`, `dest`, and `m`.
* **Output:**
  * Print a single integer representing the total number of paths from `src` to `dest` with exactly `m` edges.

---

## 2. Ý tưởng thuật toán

Thay vì dùng BFS/DFS liệt kê toàn bộ đường đi (có thể tăng hàm mũ $O(V^m)$ khi có chu trình), ta sử dụng **Quy hoạch động (Dynamic Programming)** trên danh sách kề:

1. Gọi `cur_dp[u]` là số lượng đường đi từ `src` đến đỉnh `u` sau đúng `step` cạnh.
2. **Khởi tạo (`step = 0`):** `cur_dp[src] = 1`, mọi đỉnh khác bằng `0`.
3. **Chuyển trạng thái:** Lặp `step` từ `0` đến `m - 1`:
   * Đặt `next_dp[i] = 0` cho mọi đỉnh `i`.
   * Với mỗi đỉnh `u` có `cur_dp[u] > 0` và mỗi cạnh có hướng `(u -> v)` trong `adj_list[u]`, cộng dồn: `next_dp[v] += cur_dp[u]`.
   * Sao chép `next_dp` sang `cur_dp`.
4. Sau `m` bước, `cur_dp[dest]` chính là kết quả cần tìm. Dùng kiểu `long long` để tránh tràn số.

Độ phức tạp thời gian là $O(m \cdot (V + E))$ và độ phức tạp không gian là $O(V + E)$.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Nút danh sách kề lưu đỉnh đích `vertex` và con trỏ `next`.
* **`list_init(int num_vertices)`**: Khởi tạo mảng danh sách kề `adj_list` về `NULL`.
* **`create_node(int v)`**: Cấp phát động một nút mới chứa giá trị `v`.
* **`add_edge(int u, int v)`**: Thêm cạnh có hướng `(u -> v)` vào danh sách kề của `u`.
* **`free_list(int num_vertices)`**: Giải phóng bộ nhớ động của danh sách kề.
* **`count_paths_exact_m(int num_vertices, int src, int dest, int m)`**: Tính số đường đi có đúng `m` cạnh từ `src` tới `dest` bằng quy hoạch động tối ưu bộ nhớ hai mảng.
* **`main()`**: Đọc đồ thị, `src`, `dest`, `m`, in số lượng đường đi và giải phóng bộ nhớ.

---

## 4. Test Cases & Output

### Test Case 1:
* **Input:**
```text
4 5
0 1
0 2
0 3
1 3
2 3
0 3 2
```
* **Output:**
```text
2
```

### Test Case 2:
* **Input:**
```text
4 6
0 1
0 2
1 2
2 1
1 3
2 3
0 3 3
```
* **Output:**
```text
2
```

### Test Case 3:
* **Input:**
```text
3 1
0 1
0 2 2
```
* **Output:**
```text
0
```
