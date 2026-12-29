# Exercise 37: Greedy coloring of graph

## 1. Đề bài

> **Graphs — 37. Greedy coloring of graph**
>
> Given an undirected graph with `V` vertices (`0` to `V - 1`) and `E` edges, assign non-negative integer colors (`0, 1, 2, ...`) to all vertices using the **Greedy Coloring Algorithm** so that no two adjacent vertices receive the same color.

* **Input:**
  * Line 1: Two integers $V$ (`num_vertices`) and $E$ (`num_edges`).
  * Next $E$ lines: Two integers `u v` representing an undirected edge between `u` and `v`.
* **Output:**
  * For each vertex `i` from `0` to `V - 1`, print `Vertex i: Color <c>`.
  * Last line: Print `Total Colors: <k>`, where `k` is the total number of distinct colors used.

---

## 2. Ý tưởng thuật toán

**Thuật toán tô màu tham lam (Greedy Coloring)** duyệt các đỉnh lần lượt theo thứ tự từ `0` đến `V - 1` và luôn chọn màu nhỏ nhất chưa bị các đỉnh kề sử dụng:

1. Khởi tạo `result[i] = -1` (chưa tô màu) và mảng đánh dấu `used[MAX_V] = {0}`.
2. Với từng đỉnh `u` từ `0` đến `V - 1`:
   * Duyệt danh sách kề `adj_list[u]`: với mọi đỉnh kề `v` đã tô màu (`result[v] != -1`), đánh dấu `used[result[v]] = 1`.
   * Tìm màu `c >= 0` nhỏ nhất sao cho `used[c] == 0` rồi gán `result[u] = c` và cập nhật `max_color`.
   * Duyệt lại danh sách kề `adj_list[u]` để đặt lại `used[result[v]] = 0` (chỉ xóa những màu vừa đánh dấu thay vì xóa toàn bộ mảng `V` phần tử).
3. In màu của từng đỉnh và tổng số màu đã sử dụng `max_color + 1`. Thuật toán đảm bảo sử dụng tối đa $\Delta + 1$ màu, với $\Delta$ là bậc lớn nhất trong đồ thị.

Nhờ chỉ reset các màu của đỉnh kề, độ phức tạp thời gian là $O(V + E)$ và độ phức tạp không gian là $O(V + E)$.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Nút danh sách kề lưu đỉnh kề `vertex` và con trỏ `next`.
* **`list_init(int num_vertices)`**: Khởi tạo danh sách kề `adj_list` về `NULL`.
* **`create_node(int v)`**: Cấp phát động nút mới mang giá trị `v`.
* **`add_directed_edge(int u, int v)`**: Thêm `v` vào cuối danh sách kề của `u`.
* **`add_edge(int u, int v)`**: Thêm cạnh vô hướng `(u, v)` vào danh sách kề hai chiều.
* **`free_list(int num_vertices)`**: Giải phóng bộ nhớ động của toàn bộ danh sách kề.
* **`greedy_coloring(int num_vertices)`**: Thực hiện thuật toán tô màu tham lam theo thứ tự đỉnh `0 .. V - 1` và in kết quả màu cùng tổng số màu.
* **`main()`**: Đọc đồ thị, gọi `greedy_coloring` và giải phóng bộ nhớ.

---

## 4. Test Cases & Output

### Test Case 1:
* **Input:**
```text
5 6
0 1
0 2
1 2
1 3
2 3
3 4
```
* **Output:**
```text
Vertex 0: Color 0
Vertex 1: Color 1
Vertex 2: Color 2
Vertex 3: Color 0
Vertex 4: Color 1
Total Colors: 3
```

### Test Case 2:
* **Input:**
```text
4 6
0 1
0 2
0 3
1 2
1 3
2 3
```
* **Output:**
```text
Vertex 0: Color 0
Vertex 1: Color 1
Vertex 2: Color 2
Vertex 3: Color 3
Total Colors: 4
```

### Test Case 3:
* **Input:**
```text
5 2
0 1
2 3
```
* **Output:**
```text
Vertex 0: Color 0
Vertex 1: Color 1
Vertex 2: Color 0
Vertex 3: Color 1
Vertex 4: Color 0
Total Colors: 2
```
