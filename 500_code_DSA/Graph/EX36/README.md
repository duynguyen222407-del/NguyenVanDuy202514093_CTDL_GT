# Exercise 36: Print All Hamiltonian Path present in a graph

## 1. Đề bài

> **Graphs — 36. Print All Hamiltonian Path present in a graph**
>
> Given an undirected graph with `V` vertices (`0` to `V - 1`) and `E` edges, find and print all **Hamiltonian Paths** (simple paths that visit every vertex in the graph exactly once) in lexicographical order.

* **Input:**
  * Line 1: Two integers $V$ (`num_vertices`) and $E$ (`num_edges`).
  * Next $E$ lines: Two integers `u v` representing an undirected edge between `u` and `v`.
* **Output:**
  * Print every Hamiltonian path on its own line with vertices separated by spaces, in lexicographical order.
  * If no Hamiltonian path exists, print `No Hamiltonian path`.

---

## 2. Ý tưởng thuật toán

Đường đi Hamilton là đường đi đơn đi qua tất cả `V` đỉnh của đồ thị, mỗi đỉnh đúng một lần. Ta sử dụng **ma trận kề `matrix[MAX_V][MAX_V]`** kết hợp **DFS Quay lui (Backtracking)**:

1. Thử lần lượt từng đỉnh `start` từ `0` đến `V - 1` làm đỉnh xuất phát của đường đi (`path[0] = start`, `visited[start] = 1`).
2. Trong `hamiltonian_dfs(u, pos, ...)`:
   * Nếu `pos == num_vertices`, đường đi `path[0 .. V - 1]` đã thăm đủ mọi đỉnh đúng một lần -> tăng `count` và in đường đi.
   * Duyệt `v` từ `0` đến `V - 1` theo thứ tự tăng dần (đảm bảo tất cả nghiệm in ra theo thứ tự từ điển xác định): nếu tồn tại cạnh `matrix[u][v] == 1` và `!visited[v]`, đánh dấu `visited[v] = 1`, gán `path[pos] = v`, gọi đệ quy cho `pos + 1`, rồi hoàn tác `visited[v] = 0`.
3. Nếu không tìm thấy đường đi nào (`count == 0`), in `No Hamiltonian path`.

Độ phức tạp thời gian trong trường hợp xấu nhất là $O(V!)$ và độ phức tạp không gian là $O(V^2)$ cho ma trận kề cùng $O(V)$ cho mảng `path`/`visited` và ngăn xếp đệ quy.

---

## 3. Giải thích các hàm trong code

* **`matrix_init(int num_vertices)`**: Khởi tạo ma trận kề `matrix` toàn giá trị `0`.
* **`add_edge(int u, int v)`**: Thêm cạnh vô hướng `(u, v)` bằng cách gán `matrix[u][v] = matrix[v][u] = 1`.
* **`hamiltonian_dfs(...)`**: Thực hiện DFS quay lui để mở rộng đường đi Hamilton hiện tại và in ra khi đủ `num_vertices` đỉnh.
* **`print_all_hamiltonian_paths(int num_vertices)`**: Duyệt mọi đỉnh khởi đầu từ `0` đến `num_vertices - 1`, gọi `hamiltonian_dfs` và báo `No Hamiltonian path` nếu không có nghiệm.
* **`main()`**: Đọc đồ thị và gọi `print_all_hamiltonian_paths`.

---

## 4. Test Cases & Output

### Test Case 1:
* **Input:**
```text
4 4
0 1
1 2
2 0
2 3
```
* **Output:**
```text
0 1 2 3
1 0 2 3
3 2 0 1
3 2 1 0
```

### Test Case 2:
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
0 1 2 3
0 3 2 1
1 0 3 2
1 2 3 0
2 1 0 3
2 3 0 1
3 0 1 2
3 2 1 0
```

### Test Case 3:
* **Input:**
```text
4 3
0 1
0 2
0 3
```
* **Output:**
```text
No Hamiltonian path
```
