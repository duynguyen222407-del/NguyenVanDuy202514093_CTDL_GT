# Exercise 14: Kahn's Topological Sort Algorithm

## 1. Đề bài

> **Graphs — 14. Kahn’s Topological Sort Algorithm**
>
> Given a directed graph, find a topological ordering of its vertices using Kahn's algorithm (BFS-based). If the graph contains a cycle, report that topological sorting is not possible.

* **Input:**
  * Line 1: Two integers $V$ (`num_vertices`) and $E$ (`num_edges`).
  * Next $E$ lines: Two integers `u v` representing a directed edge from `u` to `v`.
* **Output:** Print a valid topological order of the vertices separated by spaces, or `Graph has a cycle` if the graph is not a DAG.

---

## 2. Ý tưởng thuật toán

**Thuật toán Kahn** dựa trên **bậc vào (`in_degree`)** của từng đỉnh và hàng đợi BFS với độ phức tạp $O(V^2)$ (ma trận kề) và không gian $O(V)$:

1. Tính `in_degree[v]` (số cạnh đi vào đỉnh `v`) cho mọi đỉnh `v` từ `0` đến `V - 1`.
2. Đưa tất cả các đỉnh có `in_degree[i] == 0` vào hàng đợi `queue[]`.
3. Lặp khi hàng đợi chưa rỗng:
   * Lấy đỉnh `u` ra khỏi hàng đợi và thêm vào mảng kết quả `result[cnt++]`.
   * Với mọi đỉnh `v` có cạnh `u -> v`: giảm `in_degree[v] -= 1`. Nếu `in_degree[v]` về `0`, đẩy `v` vào hàng đợi.
4. Sau khi kết thúc:
   * Nếu `cnt != V`: vẫn còn đỉnh chưa được xử lý do tồn tại chu trình → in `"Graph has a cycle"`.
   * Ngược lại, in ra dãy thứ tự topo trong `result[]`.

---

## 3. Giải thích các hàm trong code

* **`matrix_init(int n)`**: Khởi tạo ma trận kề kích thước `n x n` bằng `0`.
* **`add_edge(int u, int v)`**: Thêm cạnh có hướng `u -> v`.
* **`kahn_topo_sort(int n)`**: Tính mảng `in_degree[]`, thực hiện thuật toán Kahn bằng hàng đợi để tìm thứ tự topo và phát hiện chu trình.
* **`main()`**: Đọc đồ thị có hướng rồi gọi `kahn_topo_sort(num_vertices)`.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số đỉnh $V$ và số cạnh $E$; $E$ dòng tiếp theo mỗi dòng là một cạnh có hướng `u v`).*

### Test Case 1: DAG 6 đỉnh
* **Input:**
```text
6 6
5 2
5 0
4 0
4 1
2 3
3 1
```
* **Output:**
```text
4 5 0 2 3 1 
```

### Test Case 2: DAG dạng hình thoi 4 đỉnh
* **Input:**
```text
4 4
0 1
0 2
1 3
2 3
```
* **Output:**
```text
0 1 2 3 
```

### Test Case 3: Đồ thị có hướng chứa chu trình
* **Input:**
```text
3 3
0 1
1 2
2 0
```
* **Output:**
```text
Graph has a cycle
```
