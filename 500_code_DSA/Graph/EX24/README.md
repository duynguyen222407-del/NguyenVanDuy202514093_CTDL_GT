# Exercise 24: Check if given Graph is Strongly Connected or not

## 1. Đề bài

> **Graphs — 24. Check if given Graph is Strongly Connected or not**
>
> Given a directed graph with `V` vertices (`0` to `V - 1`) and `E` directed edges, determine whether the graph is **Strongly Connected** (i.e., there is a directed path from every vertex to every other vertex).

* **Input:**
  * Line 1: Two integers $V$ (`num_vertices`) and $E$ (`num_edges`).
  * Next $E$ lines: Two integers `u v` representing a directed edge from `u` to `v`.
* **Output:**
  * Print `True` if the directed graph is strongly connected, otherwise print `False`.

---

## 2. Ý tưởng thuật toán

Ta áp dụng **thuật toán kiểm tra liên thông mạnh 2 lần DFS của Kosaraju**:

Một đồ thị có hướng là liên thông mạnh khi và chỉ khi chọn một đỉnh bất kỳ (chẳng hạn đỉnh `0`):
1. Từ đỉnh `0` có thể đi tới **tất cả** các đỉnh còn lại trên đồ thị gốc `adj_list`.
2. Từ **tất cả** các đỉnh còn lại đều có thể quay về đỉnh `0` (tương đương từ đỉnh `0` có thể đi tới tất cả các đỉnh trên **đồ thị đảo cạnh** `rev_list`).

Khi cả hai điều kiện thỏa mãn, với mọi cặp đỉnh `(u, w)` bất kỳ luôn tồn tại đường đi `u -> ... -> 0 -> ... -> w`, do đó đồ thị liên thông mạnh. Với đồ thị có $V \le 1$, đồ thị mặc nhiên liên thông mạnh.

Độ phức tạp thời gian là $O(V + E)$ và độ phức tạp không gian là $O(V + E)$.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Nút danh sách kề lưu chỉ số đỉnh `vertex` và con trỏ `next`.
* **`list_init(Node* graph[], int num_vertices)`**: Khởi tạo toàn bộ danh sách kề của đồ thị `graph` về `NULL`.
* **`create_node(int v)`**: Cấp phát động một nút mới có `vertex = v`.
* **`add_edge(Node* graph[], int u, int v)`**: Thêm cạnh có hướng `(u -> v)` vào đồ thị `graph`.
* **`free_list(Node* graph[], int num_vertices)`**: Giải phóng bộ nhớ động của đồ thị `graph`.
* **`dfs(Node* graph[], int u, int visited[])`**: Thực hiện DFS từ đỉnh `u` trên `graph` và đánh dấu các đỉnh đi tới được trong mảng `visited`.
* **`is_strongly_connected(int num_vertices)`**: Chạy DFS từ đỉnh `0` lần lượt trên `adj_list` và `rev_list` để kiểm tra tính liên thông mạnh.
* **`main()`**: Đọc cạnh để xây dựng đồng thời đồ thị gốc và đồ thị đảo cạnh, kiểm tra, in `True`/`False` và giải phóng bộ nhớ.

---

## 4. Test Cases & Output

### Test Case 1:
* **Input:**
```text
5 6
0 1
1 2
2 3
3 0
2 4
4 2
```
* **Output:**
```text
True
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
False
```

### Test Case 3:
* **Input:**
```text
1 0
```
* **Output:**
```text
True
```
