# Exercise 9: Types of edges involved in DFS and relation between them

## 1. Đề bài

> **Graphs — 9. Types of edges involved in DFS and relation between them**
>
> Given a directed graph with `V` vertices (`0` to `V - 1`) and `E` directed edges, perform Depth-First Search (DFS) and classify every edge `(u -> v)` into one of four types: **Tree Edge**, **Back Edge**, **Forward Edge**, or **Cross Edge**, using vertex states along with arrival and departure times.

* **Input:**
  * Line 1: Two integers $V$ (`num_vertices`) and $E$ (`num_edges`).
  * Next $E$ lines: Two integers `u v` representing a directed edge from `u` to `v`.
* **Output:**
  * Print each edge and its classification in DFS traversal order in the format `(u -> v): <Edge Type>`.
  * If $E = 0$, print `No edges`.

---

## 2. Ý tưởng thuật toán

Khi duyệt đồ thị có hướng bằng **DFS**, mỗi đỉnh `u` được gắn thời điểm đến (`arrival[u]`), thời điểm rời đi (`departure[u]`) và trạng thái `state[u]` (`0`: chưa thăm, `1`: đang trên ngăn xếp đệ quy, `2`: đã duyệt xong).

Khi đang ở đỉnh `u` (`state[u] == 1`) và xét cạnh có hướng `(u -> v)`, ta phân loại dựa trên trạng thái và quan hệ thời gian đến/đi:

1. **Tree Edge (Cạnh cây):** `state[v] == 0` (đỉnh `v` lần đầu được khám phá từ `u`). Quan hệ thời gian: `arrival[u] < arrival[v] < departure[v] < departure[u]`.
2. **Back Edge (Cạnh ngược):** `state[v] == 1` (`v` là tổ tiên của `u` hoặc `u == v`, tạo nên chu trình). Quan hệ thời gian: `arrival[v] <= arrival[u] < departure[u] <= departure[v]`.
3. **Forward Edge (Cạnh xuôi):** `state[v] == 2` và `arrival[u] < arrival[v]` (`v` là hậu duệ của `u` nhưng đã được thăm xong qua nhánh khác). Quan hệ thời gian: `arrival[u] < arrival[v] < departure[v] < departure[u]`.
4. **Cross Edge (Cạnh chéo):** `state[v] == 2` và `arrival[v] < arrival[u]` (`v` không phải tổ tiên hay hậu duệ của `u`). Quan hệ thời gian: `arrival[v] < departure[v] < arrival[u] < departure[u]`.

Độ phức tạp thời gian là $O(V + E)$ và độ phức tạp không gian là $O(V + E)$.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Biểu diễn một nút trong danh sách kề gồm đỉnh đích `vertex` và con trỏ `next`.
* **`list_init(int num_vertices)`**: Khởi tạo mảng danh sách kề `adj_list` về `NULL`.
* **`create_node(int v)`**: Cấp phát động một nút mới mang giá trị `v`.
* **`add_edge(int u, int v)`**: Thêm cạnh có hướng `(u -> v)` vào cuối danh sách kề của `u` để giữ đúng thứ tự nhập.
* **`free_list(int num_vertices)`**: Giải phóng toàn bộ bộ nhớ động của danh sách kề.
* **`dfs_classify(int u, int state[], int arrival[], int departure[], int* cur_time)`**: Thực hiện DFS từ đỉnh `u`, ghi nhận `arrival`/`departure`, kiểm tra từng cạnh kề `(u -> v)` và in ra loại cạnh tương ứng.
* **`main()`**: Đọc dữ liệu đồ thị, duyệt qua mọi thành phần liên thông để gọi `dfs_classify`, sau đó giải phóng bộ nhớ.

---

## 4. Test Cases & Output

### Test Case 1:
* **Input:**
```text
6 9
0 1
0 2
1 2
1 3
2 4
3 1
3 2
4 5
0 5
```
* **Output:**
```text
(0 -> 1): Tree Edge
(1 -> 2): Tree Edge
(2 -> 4): Tree Edge
(4 -> 5): Tree Edge
(1 -> 3): Tree Edge
(3 -> 1): Back Edge
(3 -> 2): Cross Edge
(0 -> 2): Forward Edge
(0 -> 5): Forward Edge
```

### Test Case 2:
* **Input:**
```text
4 4
0 1
1 1
2 3
3 0
```
* **Output:**
```text
(0 -> 1): Tree Edge
(1 -> 1): Back Edge
(2 -> 3): Tree Edge
(3 -> 0): Cross Edge
```

### Test Case 3:
* **Input:**
```text
3 0
```
* **Output:**
```text
No edges
```
