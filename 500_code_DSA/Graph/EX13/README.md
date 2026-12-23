# Exercise 13: Topological Sorting in a DAG

## 1. Đề bài

> **Graphs — 13. Topological Sorting in a DAG**
>
> Given a directed graph with `V` vertices (`0` to `V - 1`) and `E` directed edges, find a **Topological Ordering** of its vertices such that for every directed edge `(u -> v)`, vertex `u` appears before vertex `v`. If the graph contains a cycle (not a DAG), report that it is not a DAG.

* **Input:**
  * Line 1: Two integers $V$ (`num_vertices`) and $E$ (`num_edges`).
  * Next $E$ lines: Two integers `u v` representing a directed edge from `u` to `v`.
* **Output:**
  * Print a valid topological ordering of all vertices separated by spaces, or `Graph is not a DAG` if a directed cycle exists.

---

## 2. Ý tưởng thuật toán

Ta sử dụng **DFS kết hợp ngăn xếp (Stack)** và mảng trạng thái 3 màu `state[]` (`0`: chưa thăm, `1`: đang duyệt trên đường đi hiện tại, `2`: đã duyệt xong):

1. Duyệt qua mọi đỉnh `i` từ `0` đến `V - 1`. Nếu `state[i] == 0`, gọi `dfs_topo(i)`.
2. Khi duyệt từ đỉnh `u`:
   * Đánh dấu `state[u] = 1`.
   * Với mỗi đỉnh kề `v` của `u`:
     * Nếu `state[v] == 1`, ta gặp cạnh ngược tạo thành chu trình nên đồ thị không phải DAG, trả về `0`.
     * Nếu `state[v] == 0`, đệ quy gọi `dfs_topo(v)`.
   * Sau khi duyệt xong mọi đỉnh kề, đánh dấu `state[u] = 2` và đẩy `u` vào ngăn xếp `stack`.
3. Mọi đỉnh phụ thuộc sau `u` đều được đẩy vào ngăn xếp trước `u`. Do đó, khi lấy lần lượt các phần tử từ đỉnh ngăn xếp xuống đáy, ta thu được một thứ tự tô-pô hợp lệ.

Độ phức tạp thời gian là $O(V + E)$ và độ phức tạp không gian là $O(V + E)$.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Nút danh sách kề lưu đỉnh `vertex` và con trỏ `next`.
* **`list_init(int num_vertices)`**: Khởi tạo mảng danh sách kề `adj_list` về `NULL`.
* **`create_node(int v)`**: Cấp phát động một nút mới chứa giá trị `v`.
* **`add_edge(int u, int v)`**: Thêm cạnh có hướng `(u -> v)` vào cuối danh sách kề của `u`.
* **`free_list(int num_vertices)`**: Giải phóng bộ nhớ động của danh sách kề.
* **`dfs_topo(int u, int state[], int stack[], int* top)`**: Thực hiện DFS từ `u`, đồng thời kiểm tra chu trình và đẩy đỉnh vào ngăn xếp theo thứ tự rời đi.
* **`topological_sort(int num_vertices)`**: Chạy `dfs_topo` cho toàn bộ đồ thị và in kết quả thứ tự tô-pô (hoặc thông báo không phải DAG).
* **`main()`**: Đọc đồ thị, gọi `topological_sort` và giải phóng bộ nhớ.

---

## 4. Test Cases & Output

### Test Case 1:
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
5 4 2 3 1 0
```

### Test Case 2:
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
Graph is not a DAG
```

### Test Case 3:
* **Input:**
```text
5 2
1 0
3 4
```
* **Output:**
```text
3 4 2 1 0
```
