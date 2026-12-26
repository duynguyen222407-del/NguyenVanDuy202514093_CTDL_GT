# Exercise 26: Union-Find Algorithm for Cycle Detection in undirected graph

## 1. Đề bài

> **Graphs — 26. Union-Find Algorithm for Cycle Detection in undirected graph**
>
> Given an undirected graph with `V` vertices (`0` to `V - 1`) and `E` edges, detect whether the graph contains at least one cycle using the **Disjoint-Set (Union-Find)** algorithm.

* **Input:**
  * Line 1: Two integers $V$ (`num_vertices`) and $E$ (`num_edges`).
  * Next $E$ lines: Two integers `u v` representing an undirected edge between `u` and `v`.
* **Output:**
  * Print `True` if the graph contains a cycle, otherwise print `False`.

---

## 2. Ý tưởng thuật toán

Ta dùng cấu trúc **Disjoint-Set (Union-Find)** với kỹ thuật nén đường đi (Path Compression) và hợp nhất theo hạng (Union by Rank):

1. Khởi tạo mỗi đỉnh `0 .. V - 1` là một tập hợp rời nhau riêng biệt (`parent[i] = i`, `rank_arr[i] = 0`).
2. Duyệt từng cạnh vô hướng `(u, v)` trong danh sách cạnh:
   * Tìm hai phần tử đại diện `ru = find_set(u)` và `rv = find_set(v)`.
   * Nếu `ru == rv`, nghĩa là `u` và `v` đã liên thông trước khi thêm cạnh `(u, v)` (hoặc là khuyên tự nối `u == v`, hoặc cạnh song song), nên cạnh này chắc chắn khép kín một **chu trình** -> trả về `1` (`True`).
   * Ngược lại, hợp nhất hai tập `ru` và `rv` bằng `union_sets(ru, rv)`.
3. Nếu duyệt hết tất cả `E` cạnh mà không phát hiện xung đột nào, đồ thị không có chu trình -> trả về `0` (`False`).

Độ phức tạp thời gian là $O(V + E \cdot \alpha(V))$ và độ phức tạp không gian là $O(V + E)$.

---

## 3. Giải thích các hàm trong code

* **`struct Edge`**: Lưu hai đầu mút `u`, `v` của một cạnh vô hướng.
* **`make_set(int num_vertices)`**: Khởi tạo mảng `parent` và `rank_arr` cho toàn bộ đỉnh.
* **`find_set(int x)`**: Tìm gốc đại diện của đỉnh `x` kết hợp nén đường đi.
* **`union_sets(int rx, int ry)`**: Hợp nhất hai tập rời nhau có gốc `rx` và `ry` theo hạng.
* **`has_cycle(int num_vertices, int num_edges)`**: Duyệt danh sách cạnh và phát hiện chu trình bằng Union-Find.
* **`main()`**: Đọc dữ liệu đồ thị, gọi `has_cycle` và in kết quả `True`/`False`.

---

## 4. Test Cases & Output

### Test Case 1:
* **Input:**
```text
5 5
0 1
1 2
2 0
2 3
3 4
```
* **Output:**
```text
True
```

### Test Case 2:
* **Input:**
```text
6 4
0 1
1 2
3 4
4 5
```
* **Output:**
```text
False
```

### Test Case 3:
* **Input:**
```text
4 3
0 1
1 2
2 2
```
* **Output:**
```text
True
```
