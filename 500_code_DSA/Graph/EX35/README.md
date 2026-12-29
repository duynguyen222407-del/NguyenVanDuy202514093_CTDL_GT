# Exercise 35: Print all k-colorable configurations of the graph (Vertex coloring of graph)

## 1. Đề bài

> **Graphs — 35. Print all k-colorable configurations of the graph (Vertex coloring of graph)**
>
> Given an undirected graph with `V` vertices (`0` to `V - 1`), `E` edges, and an integer `k` representing the number of available colors (`1` to `k`), print all valid vertex colorings such that no two adjacent vertices share the same color.

* **Input:**
  * Line 1: Three integers $V$ (`num_vertices`), $E$ (`num_edges`), and `k` (number of colors).
  * Next $E$ lines: Two integers `u v` representing an undirected edge between `u` and `v`.
* **Output:**
  * Print every valid coloring in lexicographical order, one per line (`color[0] color[1] ... color[V - 1]`).
  * If no valid `k`-coloring exists, print `No valid coloring`.

---

## 2. Ý tưởng thuật toán

Ta sử dụng thuật toán **Quay lui (Backtracking)** để gán màu lần lượt cho từng đỉnh từ `0` đến `V - 1`:

1. Mảng `color[MAX_V]` khởi tạo bằng `0` (chưa tô màu).
2. Tại đỉnh `u`, thử lần lượt các màu `c` từ `1` đến `k`:
   * Kiểm tra tính hợp lệ bằng hàm `is_safe(u, c, color)`: duyệt danh sách kề `adj_list[u]`; nếu tồn tại đỉnh kề `v` có `color[v] == c` hoặc có khuyên tự nối `v == u` thì không hợp lệ.
   * Nếu hợp lệ, gán `color[u] = c`, đệ quy sang đỉnh `u + 1`, rồi hoàn tác `color[u] = 0` khi quay lui.
3. Khi `u == num_vertices`, ta đã tìm được một cấu hình tô màu hợp lệ hoàn chỉnh -> tăng biến đếm `count` và in mảng `color[]`.
4. Sau khi kết thúc tìm kiếm, nếu `count == 0`, in `No valid coloring`.

Độ phức tạp thời gian trong trường hợp xấu nhất là $O(V \cdot k^V)$ và độ phức tạp không gian là $O(V + E)$.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Nút danh sách kề lưu đỉnh kề `vertex` và con trỏ `next`.
* **`list_init(int num_vertices)`**: Khởi tạo danh sách kề `adj_list` về `NULL`.
* **`create_node(int v)`**: Cấp phát động nút mới chứa đỉnh `v`.
* **`add_directed_edge(int u, int v)`**: Thêm đỉnh `v` vào cuối danh sách kề của `u`.
* **`add_edge(int u, int v)`**: Thêm cạnh vô hướng `(u, v)` vào danh sách kề.
* **`free_list(int num_vertices)`**: Giải phóng bộ nhớ động của danh sách kề.
* **`is_safe(int u, int c, int color[])`**: Kiểm tra xem đỉnh `u` có thể tô màu `c` mà không trùng màu với bất kỳ đỉnh kề nào (và không có khuyên tự nối) hay không.
* **`k_colorable(int u, int num_vertices, int k, int color[], int* count)`**: Sinh và in toàn bộ cấu hình `k`-tô màu hợp lệ bằng quay lui.
* **`main()`**: Đọc đồ thị và `k`, gọi `k_colorable`, xử lý trường hợp không có nghiệm và giải phóng bộ nhớ.

---

## 4. Test Cases & Output

### Test Case 1:
* **Input:**
```text
3 2 2
0 1
1 2
```
* **Output:**
```text
1 2 1
2 1 2
```

### Test Case 2:
* **Input:**
```text
3 3 3
0 1
1 2
2 0
```
* **Output:**
```text
1 2 3
1 3 2
2 1 3
2 3 1
3 1 2
3 2 1
```

### Test Case 3:
* **Input:**
```text
3 3 2
0 1
1 2
2 0
```
* **Output:**
```text
No valid coloring
```
