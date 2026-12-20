# Exercise 6: Breadth First Search (BFS) — Iterative & Recursive

## 1. Đề bài

> **Graphs — 6. Breadth First Search (BFS) | Iterative & Recursive Implementation**
>
> Given an undirected graph, perform Breadth-First Search (BFS) traversal covering all connected components using both iterative and recursive implementations.

* **Input:**
  * Line 1: Two integers $V$ (`num_vertices`) and $E$ (`num_edges`).
  * Next $E$ lines: Two integers `u v` representing an undirected edge between `u` and `v`.
* **Output:** Print the BFS traversal order produced by both the iterative and recursive implementations.

---

## 2. Ý tưởng thuật toán

Thuật toán **Tìm kiếm theo chiều rộng (BFS)** duyệt đồ thị theo từng lớp khoảng cách tính từ đỉnh xuất phát bằng cấu trúc **Hàng đợi (Queue)** với độ phức tạp $O(V^2)$ (khi biểu diễn bằng ma trận kề `matrix[V][V]`):

1. Khởi tạo mảng đánh dấu `visited[V] = {0}` và duyệt qua mọi đỉnh `start` từ `0` đến `V - 1` để đảm bảo thăm đủ tất cả các thành phần liên thông.
2. Khi gặp đỉnh chưa thăm (`!visited[start]`): đánh dấu `visited[start] = 1` và đẩy `start` vào hàng đợi `queue[]`.
3. **Bản lặp (`bfs_iter`):** Lặp khi `front <= rear`, lấy đỉnh `u` ở đầu hàng đợi ra in, sau đó đẩy mọi đỉnh kề `v` chưa được thăm vào cuối hàng đợi và đánh dấu đã thăm.
4. **Bản đệ quy (`bfs_rec` / `bfs_rec_helper`):** Điều kiện dừng là `*front > *rear`; ở mỗi lời gọi đệ quy, lấy một đỉnh `u` từ đầu hàng đợi, in ra, đẩy các đỉnh kề chưa thăm vào cuối hàng đợi rồi gọi đệ quy xử lý phần còn lại của hàng đợi.

---

## 3. Giải thích các hàm trong code

* **`matrix_init(int n)`**: Khởi tạo ma trận kề kích thước `n x n` bằng `0`.
* **`add_edge(int u, int v)`**: Thêm cạnh vô hướng giữa `u` và `v` (`matrix[u][v] = matrix[v][u] = 1`).
* **`bfs_iter(int n)`**: Thực hiện duyệt BFS theo cách lặp bằng hàng đợi mảng `queue[]`.
* **`bfs_rec_helper(int n, int visited[], int queue[], int* front, int* rear)`**: Hàm đệ quy lấy từng đỉnh ở đầu hàng đợi và thêm các đỉnh kề chưa thăm vào cuối hàng đợi.
* **`bfs_rec(int n)`**: Khởi tạo `visited[]` và gọi `bfs_rec_helper` cho từng thành phần liên thông.
* **`main()`**: Đọc đồ thị, lần lượt gọi `bfs_iter` và `bfs_rec` rồi in kết quả của cả hai cách.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số đỉnh $V$ và số cạnh $E$; $E$ dòng tiếp theo mỗi dòng là một cạnh vô hướng `u v`).*

### Test Case 1: Đồ thị liên thông 5 đỉnh
* **Input:**
```text
5 4
0 1
0 2
1 3
1 4
```
* **Output:**
```text
Iterative: 0 1 2 3 4 
Recursive: 0 1 2 3 4 
```

### Test Case 2: Đồ thị không liên thông gồm 2 thành phần
* **Input:**
```text
6 4
0 1
0 2
3 4
4 5
```
* **Output:**
```text
Iterative: 0 1 2 3 4 5 
Recursive: 0 1 2 3 4 5 
```

### Test Case 3: Đồ thị có chu trình 4 đỉnh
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
Iterative: 0 1 2 3 
Recursive: 0 1 2 3 
```
