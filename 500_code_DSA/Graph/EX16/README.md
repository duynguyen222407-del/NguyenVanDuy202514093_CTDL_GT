# Exercise 16: Check if an Undirected Graph Contains a Cycle

## 1. Đề bài

> **Graphs — 16. Check if an undirected graph contains cycle or not**
>
> Given an undirected graph, determine whether it contains at least one cycle or not.

* **Input:**
  * Line 1: Two integers $V$ (`num_vertices`) and $E$ (`num_edges`).
  * Next $E$ lines: Two integers `u v` representing an undirected edge between `u` and `v`.
* **Output:** Print `True` if the undirected graph contains a cycle, otherwise print `False`.

---

## 2. Ý tưởng thuật toán

Ta dùng **duyệt DFS có theo dõi đỉnh cha (`parent`)** với độ phức tạp $O(V^2)$ (ma trận kề) và không gian $O(V)$:

1. Duyệt qua mọi đỉnh `i` từ `0` đến `V - 1`; nếu `!visited[i]` thì gọi `dfs_cycle(i, -1, ...)`.
2. Tại đỉnh `u` (đi tới từ đỉnh cha `parent`):
   * Đánh dấu `visited[u] = 1`.
   * Xét mọi đỉnh kề `v` của `u`:
     * Nếu `v` chưa thăm: gọi đệ quy `dfs_cycle(v, u, ...)`. Nếu nhánh con phát hiện chu trình thì trả về `1`.
     * Nếu `v` đã thăm và **`v != parent`**: tồn tại cạnh ngược tạo thành chu trình → trả về `1`.
3. Nếu duyệt hết mọi thành phần liên thông mà không gặp cạnh ngược nào thì trả về `0`.

---

## 3. Giải thích các hàm trong code

* **`matrix_init(int n)`**: Khởi tạo ma trận kề kích thước `n x n` bằng `0`.
* **`add_edge(int u, int v)`**: Thêm cạnh vô hướng giữa `u` và `v`.
* **`dfs_cycle(int u, int parent, int n, int visited[])`**: Duyệt DFS từ `u`, phát hiện chu trình khi gặp đỉnh kề `v` đã được thăm khác `parent`.
* **`has_cycle(int n)`**: Chạy `dfs_cycle` trên tất cả các thành phần liên thông của đồ thị.
* **`main()`**: Đọc đồ thị, gọi `has_cycle(num_vertices)` rồi in `True` hoặc `False`.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số đỉnh $V$ và số cạnh $E$; $E$ dòng tiếp theo mỗi dòng là một cạnh vô hướng `u v`).*

### Test Case 1: Đồ thị có chu trình (1-2-3-1)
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
True
```

### Test Case 2: Đồ thị không có chu trình (đường thẳng)
* **Input:**
```text
4 3
0 1
1 2
2 3
```
* **Output:**
```text
False
```

### Test Case 3: Đồ thị không liên thông, chu trình ở thành phần thứ hai
* **Input:**
```text
5 4
0 1
2 3
3 4
4 2
```
* **Output:**
```text
True
```
