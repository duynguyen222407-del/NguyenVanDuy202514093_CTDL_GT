# Exercise 10: Check if a Graph is Bipartite

## 1. Đề bài

> **Graphs — 10. Bipartite Graph**
>
> Given an undirected graph, determine whether it is a bipartite graph (2-colorable) — i.e., its vertices can be divided into two disjoint sets such that no two adjacent vertices share the same color.

* **Input:**
  * Line 1: Two integers $V$ (`num_vertices`) and $E$ (`num_edges`).
  * Next $E$ lines: Two integers `u v` representing an undirected edge between `u` and `v`.
* **Output:** Print `True` if the graph is bipartite, otherwise print `False`.

---

## 2. Ý tưởng thuật toán

Ta sử dụng thuật toán **Tô 2 màu bằng BFS (BFS 2-Coloring)** với độ phức tạp $O(V^2)$ (ma trận kề) và không gian $O(V)$:

1. Khởi tạo mảng `color[V]` với tất cả phần tử bằng `-1` (chưa được tô màu).
2. Duyệt từng đỉnh `start` từ `0` đến `V - 1` (xử lý cả đồ thị không liên thông):
   * Nếu `color[start] == -1`: tô màu `color[start] = 0` và đưa vào hàng đợi `queue[]`.
   * Trong khi hàng đợi chưa rỗng, lấy đỉnh `u` ra và xét mọi đỉnh kề `v`:
     * Nếu `v` chưa có màu (`color[v] == -1`): tô màu ngược lại `color[v] = 1 - color[u]` và đẩy `v` vào hàng đợi.
     * Nếu `v` đã có màu và `color[v] == color[u]`: xuất hiện xung đột màu (chu trình lẻ) → trả về `0` (không phải đồ thị hai phía).
3. Nếu tô màu thành công toàn bộ đỉnh mà không có xung đột, trả về `1`.

---

## 3. Giải thích các hàm trong code

* **`matrix_init(int n)`**: Khởi tạo ma trận kề kích thước `n x n` bằng `0`.
* **`add_edge(int u, int v)`**: Thêm cạnh vô hướng giữa `u` và `v`.
* **`is_bipartite(int n)`**: Dùng BFS tô 2 màu `0` và `1` trên từng thành phần liên thông; trả về `1` nếu đồ thị là đồ thị hai phía và `0` nếu ngược lại.
* **`main()`**: Đọc đồ thị, gọi `is_bipartite(num_vertices)` rồi in `True` hoặc `False`.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số đỉnh $V$ và số cạnh $E$; $E$ dòng tiếp theo mỗi dòng là một cạnh vô hướng `u v`).*

### Test Case 1: Chu trình độ dài chẵn (4 đỉnh)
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
True
```

### Test Case 2: Chu trình độ dài lẻ (tam giác 3 đỉnh)
* **Input:**
```text
3 3
0 1
1 2
2 0
```
* **Output:**
```text
False
```

### Test Case 3: Đồ thị không liên thông (rừng 2 thành phần)
* **Input:**
```text
5 3
0 1
1 2
3 4
```
* **Output:**
```text
True
```
