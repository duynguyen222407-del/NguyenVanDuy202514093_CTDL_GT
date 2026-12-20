# Exercise 8: Arrival and Departure Time of Vertices in DFS

## 1. Đề bài

> **Graphs — 8. Arrival and Departure Time of Vertices in DFS**
>
> Given a directed graph, find the arrival (discovery) time and departure (finishing) time for every vertex during a Depth-First Search (DFS) traversal.

* **Input:**
  * Line 1: Two integers $V$ (`num_vertices`) and $E$ (`num_edges`).
  * Next $E$ lines: Two integers `u v` representing a directed edge from `u` to `v`.
* **Output:** For each vertex `i` from `0` to `V - 1`, print `Vertex i: (arrival, departure)` on a new line.

---

## 2. Ý tưởng thuật toán

Ta duy trì biến đếm thời gian `cur_time` (bắt đầu từ `0`) trong quá trình duyệt **DFS** trên đồ thị có hướng (độ phức tạp $O(V^2)$ với ma trận kề):

1. Khi bắt đầu thăm đỉnh `u` lần đầu:
   * Ghi nhận thời điểm đến `arrival[u] = cur_time` và tăng `cur_time += 1`.
   * Đánh dấu `visited[u] = 1`.
2. Đệ quy thăm toàn bộ các đỉnh kề `v` (có cạnh `u -> v`) chưa được thăm.
3. Khi đã duyệt hết mọi nhánh xuất phát từ `u` và chuẩn bị quay lui:
   * Ghi nhận thời điểm rời đi `departure[u] = cur_time` và tăng `cur_time += 1`.
4. Lặp qua mọi đỉnh `i` từ `0` đến `V - 1` để đảm bảo các thành phần rời rạc cũng được gán thời gian đầy đủ.

---

## 3. Giải thích các hàm trong code

* **`matrix_init(int n)`**: Khởi tạo ma trận kề kích thước `n x n` bằng `0`.
* **`add_edge(int u, int v)`**: Thêm cạnh có hướng `u -> v` vào ma trận kề.
* **`dfs_time(int u, int n, int visited[], int arrival[], int departure[], int* cur_time)`**: Thực hiện DFS từ đỉnh `u`, ghi lại `arrival[u]` khi vào và `departure[u]` khi thoát khỏi `u`.
* **`main()`**: Đọc đồ thị, gọi `dfs_time` cho mọi đỉnh chưa thăm rồi in cặp `(arrival[i], departure[i])` của từng đỉnh.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số đỉnh $V$ và số cạnh $E$; $E$ dòng tiếp theo mỗi dòng là một cạnh có hướng `u v`).*

### Test Case 1:
* **Input:**
```text
4 3
0 1
0 2
1 3
```
* **Output:**
```text
Vertex 0: (0, 7)
Vertex 1: (1, 4)
Vertex 2: (5, 6)
Vertex 3: (2, 3)
```

### Test Case 2: Đồ thị đường thẳng
* **Input:**
```text
3 2
0 1
1 2
```
* **Output:**
```text
Vertex 0: (0, 5)
Vertex 1: (1, 4)
Vertex 2: (2, 3)
```

### Test Case 3: Đồ thị có đỉnh cô lập
* **Input:**
```text
3 1
0 1
```
* **Output:**
```text
Vertex 0: (0, 3)
Vertex 1: (1, 2)
Vertex 2: (4, 5)
```
