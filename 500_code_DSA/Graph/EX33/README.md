# Exercise 33: Find maximum cost path in graph from given source to destination

## 1. Đề bài

> **Graphs — 33. Find maximum cost path in graph from given source to destination**
>
> Given an undirected weighted graph with `V` vertices (`0` to `V - 1`) and `E` edges `(u, v, w)`, along with a source vertex `src` and destination vertex `dest`, find the maximum total cost of a **simple path** (no repeated vertices) from `src` to `dest`.

* **Input:**
  * Line 1: Two integers $V$ (`num_vertices`) and $E$ (`num_edges`).
  * Next $E$ lines: Three integers `u v w` representing an undirected edge between `u` and `v` with weight `w`.
  * Last line: Two integers `src dest`.
* **Output:**
  * Print `Maximum cost: <max_cost>` if a simple path from `src` to `dest` exists, otherwise print `No path exists`.

---

## 2. Ý tưởng thuật toán

Bài toán tìm đường đi đơn có tổng chi phí lớn nhất trên đồ thị vô hướng tổng quát (có chu trình và có thể chứa cạnh trọng số âm) thuộc lớp NP-hard, nên ta giải bằng **DFS Quay lui (Backtracking)**:

1. Duy trì mảng `visited[]` đánh dấu các đỉnh đang nằm trên đường đi hiện tại để đảm bảo không có đỉnh nào bị thăm lặp lại (tránh đi vào chu trình vô hạn).
2. Tại hàm `dfs_max_cost(u, dest, cur_cost, ...)`:
   * **Điều kiện dừng:** Nếu `u == dest`, kiểm tra nếu chưa tìm thấy đường đi nào (`!*found`) hoặc `cur_cost > *max_cost` thì cập nhật `*found = 1` và `*max_cost = cur_cost` (dùng cờ `found` giúp xử lý chính xác cả trường hợp đường đi lớn nhất có tổng âm).
   * Đánh dấu `visited[u] = 1`, lần lượt thử đi sang mọi đỉnh kề `v` chưa thăm với tổng chi phí mới `cur_cost + cur->weight`.
   * **Quay lui:** Sau khi thử xong mọi nhánh từ `u`, đặt lại `visited[u] = 0` để các đường đi khác có thể đi qua `u`.

Độ phức tạp thời gian trong trường hợp xấu nhất là $O(V!)$ (duyệt mọi đường đi đơn) và độ phức tạp không gian là $O(V + E)$ cho đồ thị cùng ngăn xếp đệ quy $O(V)$.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Nút danh sách kề có trọng số lưu đỉnh `vertex`, trọng số `weight` và con trỏ `next`.
* **`list_init(int num_vertices)`**: Khởi tạo danh sách kề `adj_list` về `NULL`.
* **`create_node(int v, int w)`**: Cấp phát động một nút mới mang thông tin `(v, w)`.
* **`add_directed_edge(int u, int v, int w)`**: Thêm nút `(v, w)` vào cuối danh sách kề của `u`.
* **`add_edge(int u, int v, int w)`**: Thêm cạnh vô hướng có trọng số `(u, v, w)` vào danh sách kề hai chiều.
* **`free_list(int num_vertices)`**: Giải phóng toàn bộ bộ nhớ động của danh sách kề.
* **`dfs_max_cost(...)`**: Thực hiện DFS quay lui từ `src` tới `dest` để tìm chi phí lớn nhất của đường đi đơn.
* **`main()`**: Đọc đồ thị, `src`, `dest`, gọi `dfs_max_cost`, in kết quả và giải phóng bộ nhớ.

---

## 4. Test Cases & Output

### Test Case 1:
* **Input:**
```text
5 6
0 1 4
0 2 3
1 2 5
1 3 2
2 4 6
3 4 7
0 4
```
* **Output:**
```text
Maximum cost: 17
```

### Test Case 2:
* **Input:**
```text
3 3
0 1 -5
1 2 -2
0 2 -10
0 2
```
* **Output:**
```text
Maximum cost: -7
```

### Test Case 3:
* **Input:**
```text
4 2
0 1 10
2 3 5
0 3
```
* **Output:**
```text
No path exists
```
