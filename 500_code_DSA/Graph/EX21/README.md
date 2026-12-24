# Exercise 21: Check if a Directed Graph is a DAG

## 1. Đề bài

> **Graphs — 21. Check if given digraph is a DAG (Directed Acyclic Graph) or not**
>
> Given a directed graph, determine whether it is a Directed Acyclic Graph (DAG) — i.e., a directed graph containing no directed cycles.

* **Input:**
  * Line 1: Two integers $V$ (`num_vertices`) and $E$ (`num_edges`).
  * Next $E$ lines: Two integers `u v` representing a directed edge from `u` to `v`.
* **Output:** Print `True` if the directed graph is a DAG, otherwise print `False`.

---

## 2. Ý tưởng thuật toán

Ta sử dụng thuật toán **DFS tô 3 trạng thái (3-Color DFS)** để phát hiện chu trình có hướng với độ phức tạp $O(V^2)$ (ma trận kề) và không gian $O(V)$:

1. Dùng mảng `state[V]` lưu trạng thái mỗi đỉnh:
   * `0`: Chưa thăm (White).
   * `1`: Đang nằm trên ngăn xếp đệ quy hiện tại (Gray).
   * `2`: Đã thăm xong toàn bộ nhánh con (Black).
2. Khi thăm đỉnh `u`, đặt `state[u] = 1` và duyệt mọi đỉnh kề `v` có cạnh `u -> v`:
   * Nếu `state[v] == 1`: tồn tại cạnh ngược quay lại một đỉnh tổ tiên đang xét → **có chu trình có hướng** (trả về `1`).
   * Nếu `state[v] == 0`: đệ quy kiểm tra `v`.
3. Khi duyệt hết các đỉnh kề của `u`, đánh dấu `state[u] = 2`.
4. Đồ thị là **DAG** (`True`) khi và chỉ khi không có thành phần nào phát hiện chu trình có hướng.

---

## 3. Giải thích các hàm trong code

* **`matrix_init(int n)`**: Khởi tạo ma trận kề kích thước `n x n` bằng `0`.
* **`add_edge(int u, int v)`**: Thêm cạnh có hướng `u -> v`.
* **`has_directed_cycle(int u, int n, int state[])`**: Duyệt DFS 3 trạng thái từ `u`, trả về `1` nếu phát hiện cạnh ngược tới đỉnh có `state == 1`.
* **`is_DAG(int n)`**: Chạy `has_directed_cycle` trên mọi đỉnh chưa thăm; trả về `0` nếu có chu trình và `1` nếu là DAG.
* **`main()`**: Đọc đồ thị có hướng, gọi `is_DAG(num_vertices)` rồi in `True` hoặc `False`.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số đỉnh $V$ và số cạnh $E$; $E$ dòng tiếp theo mỗi dòng là một cạnh có hướng `u v`).*

### Test Case 1: DAG dạng hình thoi (không có chu trình có hướng)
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
True
```

### Test Case 2: Đồ thị có chu trình có hướng (1 -> 2 -> 3 -> 1)
* **Input:**
```text
4 4
0 1
1 2
2 3
3 1
```
* **Output:**
```text
False
```

### Test Case 3: Đồ thị không có cạnh
* **Input:**
```text
3 0
```
* **Output:**
```text
True
```
