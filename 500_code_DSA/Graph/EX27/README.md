# Exercise 27: Kruskal’s Algorithm for finding Minimum Spanning Tree

## 1. Đề bài

> **Graphs — 27. Kruskal’s Algorithm for finding Minimum Spanning Tree**
>
> Given an undirected weighted graph with `V` vertices (`0` to `V - 1`) and `E` edges `(u, v, w)`, find its **Minimum Spanning Tree (MST)** using **Kruskal’s Algorithm**. If the graph is disconnected, report that no MST exists.

* **Input:**
  * Line 1: Two integers $V$ (`num_vertices`) and $E$ (`num_edges`).
  * Next $E$ lines: Three integers `u v w` representing an undirected edge between `u` and `v` with weight `w`.
* **Output:**
  * Print the `V - 1` edges selected in the MST in the format `(u, v) : w` (with `u <= v`), followed by `Total Weight: <sum>`.
  * If the graph is disconnected, print `Graph is disconnected, no MST exists`.

---

## 2. Ý tưởng thuật toán

**Thuật toán Kruskal** xây dựng Cây khung nhỏ nhất (MST) theo chiến lược tham lam kết hợp cấu trúc **Disjoint-Set (Union-Find)**:

1. Chuẩn hóa mỗi cạnh `(u, v, w)` sao cho `u <= v` và sắp xếp toàn bộ $E$ cạnh theo trọng số tăng dần (nếu bằng trọng số thì so sánh theo `u`, sau đó `v` để kết quả xác định).
2. Khởi tạo `V` tập hợp rời nhau bằng `make_set(V)`.
3. Duyệt lần lượt từng cạnh đã sắp xếp cho đến khi chọn đủ `V - 1` cạnh:
   * Kiểm tra hai đầu mút `ru = find_set(u)` và `rv = find_set(v)`.
   * Nếu `ru != rv` (thêm cạnh không tạo chu trình), hợp nhất hai tập, lưu cạnh vào mảng `mst` và cộng trọng số vào `total_weight`.
4. Sau khi duyệt xong, nếu số cạnh chọn được nhỏ hơn `V - 1`, đồ thị không liên thông nên không tồn tại cây khung nhỏ nhất.

Độ phức tạp thời gian là $O(E \log E)$ (chủ yếu do bước sắp xếp cạnh) và độ phức tạp không gian là $O(V + E)$.

---

## 3. Giải thích các hàm trong code

* **`struct Edge`**: Biểu diễn một cạnh có trọng số gồm hai đỉnh `u`, `v` và trọng số `weight`.
* **`make_set(int num_vertices)`**: Khởi tạo mảng `parent` và `rank_arr` cho cấu trúc Union-Find.
* **`find_set(int x)`**: Tìm đại diện tập chứa `x` với kỹ thuật nén đường đi.
* **`union_sets(int rx, int ry)`**: Hợp nhất hai tập rời nhau có gốc `rx` và `ry` theo hạng.
* **`compare_edges(const void* a, const void* b)`**: Hàm so sánh dùng cho `qsort` nhằm sắp xếp cạnh tăng dần theo `(weight, u, v)`.
* **`kruskal_mst(int num_vertices, int num_edges)`**: Thực thi thuật toán Kruskal, kiểm tra tính liên thông và in danh sách cạnh MST cùng tổng trọng số.
* **`main()`**: Đọc danh sách cạnh có trọng số và gọi `kruskal_mst`.

---

## 4. Test Cases & Output

### Test Case 1:
* **Input:**
```text
4 5
0 1 10
0 2 6
0 3 5
1 3 15
2 3 4
```
* **Output:**
```text
(2, 3) : 4
(0, 3) : 5
(0, 1) : 10
Total Weight: 19
```

### Test Case 2:
* **Input:**
```text
6 8
0 1 4
0 2 -2
1 2 3
1 3 2
2 4 5
3 4 -1
3 5 6
4 5 1
```
* **Output:**
```text
(0, 2) : -2
(3, 4) : -1
(4, 5) : 1
(1, 3) : 2
(1, 2) : 3
Total Weight: 3
```

### Test Case 3:
* **Input:**
```text
4 2
0 1 3
2 3 5
```
* **Output:**
```text
Graph is disconnected, no MST exists
```
