# Exercise 15: Transitive Closure of a Graph

## 1. Đề bài

> **Graphs — 15. Transitive Closure of a Graph**
>
> Given a directed graph, compute its transitive closure (reachability matrix) — a $V \times V$ binary matrix where entry `(i, j)` is `1` if there is a directed path from vertex `i` to vertex `j` (including `i == j`), and `0` otherwise.

* **Input:**
  * Line 1: Two integers $V$ (`num_vertices`) and $E$ (`num_edges`).
  * Next $E$ lines: Two integers `u v` representing a directed edge from `u` to `v`.
* **Output:** Print the $V \times V$ reachability matrix (values `0` or `1` separated by spaces, one row per line).

---

## 2. Ý tưởng thuật toán

Ta áp dụng thuật toán **Warshall (Floyd–Warshall biến thể boolean)** với độ phức tạp thời gian $O(V^3)$ và không gian $O(V^2)$:

1. **Khởi tạo ma trận `reach[V][V]`:**
   * `reach[i][i] = 1` (mọi đỉnh luôn tới được chính nó).
   * Với `i != j`, `reach[i][j] = matrix[i][j]` (bằng `1` nếu có cạnh trực tiếp `i -> j`).
2. **Mở rộng đường đi qua đỉnh trung gian `k` (`0 .. V - 1`):**
   * Với mọi cặp `(i, j)`: nếu `reach[i][k] == 1` và `reach[k][j] == 1` thì tồn tại đường đi từ `i` đến `j` qua `k` → gán `reach[i][j] = 1`.
3. In ma trận `reach` kích thước $V \times V$.

---

## 3. Giải thích các hàm trong code

* **`matrix_init(int n)`**: Khởi tạo ma trận kề `matrix` và ma trận bao đóng `reach` bằng `0`.
* **`add_edge(int u, int v)`**: Thêm cạnh có hướng `u -> v` vào `matrix`.
* **`compute_transitive_closure(int n)`**: Khởi tạo `reach` từ `matrix` (với đường chéo chính bằng `1`), sau đó chạy 3 vòng lặp Warshall để tìm mọi cặp đỉnh có đường đi tới nhau.
* **`main()`**: Đọc đồ thị, gọi `compute_transitive_closure` và in ma trận kết quả.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số đỉnh $V$ và số cạnh $E$; $E$ dòng tiếp theo mỗi dòng là một cạnh có hướng `u v`).*

### Test Case 1:
* **Input:**
```text
4 4
0 1
1 2
2 3
0 2
```
* **Output:**
```text
1 1 1 1 
0 1 1 1 
0 0 1 1 
0 0 0 1 
```

### Test Case 2: Đồ thị liên thông mạnh (chu trình 3 đỉnh)
* **Input:**
```text
3 3
0 1
1 2
2 0
```
* **Output:**
```text
1 1 1 
1 1 1 
1 1 1 
```

### Test Case 3: Đồ thị rời rạc
* **Input:**
```text
3 1
0 2
```
* **Output:**
```text
1 0 1 
0 1 0 
0 0 1 
```
