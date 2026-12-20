# Exercise 4: Implement Graph Data Structure in C

## 1. Đề bài

> **Graphs — 4. Implement Graph Data Structure in C**
>
> Implement a directed graph data structure in C using an **adjacency list** representation, add edges to it, and display the adjacency list of each vertex.

* **Input:**
  * Line 1: Two integers $V$ (`num_vertices`) and $E$ (`num_edges`), representing the number of vertices (`0` to `V - 1`) and directed edges.
  * Next $E$ lines: Two integers `u v` representing a directed edge from `u` to `v`.
* **Output:** Print the adjacency list for each vertex from `0` to `V - 1` in the format `u: -> v1 -> v2 ...`.

---

## 2. Ý tưởng thuật toán

Ta biểu diễn đồ thị bằng **Danh sách kề (Adjacency List)** gồm mảng con trỏ `adj_list[MAX_V]`, mỗi phần tử trỏ tới danh sách liên kết đơn lưu các đỉnh kề của đỉnh đó:

1. **Khởi tạo (`list_init`):** Gán toàn bộ `adj_list[i] = NULL` cho `i = 0 .. V - 1`.
2. **Thêm cạnh (`add_edge(u, v)`):** Tạo nút mới mang giá trị `v` và nối vào cuối danh sách liên kết `adj_list[u]` (giữ đúng thứ tự cạnh nhập vào).
3. **Hiển thị (`display_list`):** Duyệt từng đỉnh `i` từ `0` đến `V - 1` và in toàn bộ các đỉnh kề trong danh sách `adj_list[i]`.
4. **Giải phóng bộ nhớ (`free_list`):** Duyệt và `free` toàn bộ các nút đã cấp phát động sau khi in xong.

Độ phức tạp không gian là $O(V + E)$ và thời gian in toàn bộ danh sách kề là $O(V + E)$.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Định nghĩa một nút trong danh sách kề gồm chỉ số đỉnh `vertex` và con trỏ `next` trỏ tới nút tiếp theo.
* **`list_init(int num_vertices)`**: Khởi tạo mảng danh sách kề `adj_list` về `NULL`.
* **`create_node(int v)`**: Cấp phát bộ nhớ động cho nút mới có `vertex = v`, `next = NULL`.
* **`add_edge(int u, int v)`**: Thêm đỉnh `v` vào cuối danh sách kề của đỉnh `u`.
* **`display_list(int num_vertices)`**: In danh sách kề của tất cả các đỉnh từ `0` đến `num_vertices - 1`.
* **`free_list(int num_vertices)`**: Giải phóng toàn bộ bộ nhớ cấp phát động của danh sách kề.
* **`main()`**: Đọc `num_vertices`, `num_edges` cùng các cạnh `(u, v)`, dựng đồ thị, in danh sách kề rồi giải phóng bộ nhớ.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số đỉnh $V$ và số cạnh $E$; $E$ dòng tiếp theo mỗi dòng là một cạnh có hướng `u v`).*

### Test Case 1:
* **Input:**
```text
4 4
0 1
0 2
1 2
2 3
```
* **Output:**
```text
0: -> 1 -> 2
1: -> 2
2: -> 3
3:
```

### Test Case 2:
* **Input:**
```text
3 3
0 1
1 2
2 0
```
* **Output:**
```text
0: -> 1
1: -> 2
2: -> 0
```

### Test Case 3:
* **Input:**
```text
3 0
```
* **Output:**
```text
0:
1:
2:
```
