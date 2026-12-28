# Exercise 34: Determine negative-weight cycle in a graph

## 1. Đề bài

> **Graphs — 34. Determine negative-weight cycle in a graph**
>
> Given a directed weighted graph with `V` vertices (`0` to `V - 1`) and `E` directed edges `(u, v, w)`, determine whether the graph contains **any negative-weight cycle** (even in disconnected components).

* **Input:**
  * Line 1: Two integers $V$ (`num_vertices`) and $E$ (`num_edges`).
  * Next $E$ lines: Three integers `u v w` representing a directed edge from `u` to `v` with weight `w`.
* **Output:**
  * Print `True` if the graph contains a negative-weight cycle anywhere, otherwise print `False`.

---

## 2. Ý tưởng thuật toán

Nếu chạy Bellman-Ford từ một đỉnh nguồn đơn lẻ (như đỉnh `0`), ta sẽ bỏ sót các chu trình âm nằm trong những thành phần liên thông không đi tới được từ đỉnh `0`. Để kiểm tra **toàn bộ đồ thị** chỉ trong một lần chạy, ta dùng kỹ thuật **đỉnh siêu nguồn ảo (Super-Source)**:

1. Tưởng tượng thêm một đỉnh nguồn ảo $S$ có cạnh trọng số `0` nối tới mọi đỉnh `0 .. V - 1`. Điều này tương đương với việc khởi tạo `dist[i] = 0` cho **tất cả** các đỉnh `i = 0 .. V - 1`.
2. Thực hiện tối đa `V - 1` vòng lặp nới lỏng trên tất cả `E` cạnh (nếu một vòng lặp không cập nhật cạnh nào, chắc chắn không có chu trình âm và dừng sớm).
3. Chạy vòng kiểm tra thứ `V`: nếu vẫn tồn tại cạnh `(u -> v, w)` thỏa `dist[u] + w < dist[v]`, thì chắc chắn tồn tại một **chu trình trọng số âm** đâu đó trong đồ thị (kể cả khuyên âm `u -> u` hay chu trình nằm ở thành phần rời rạc).

Dùng kiểu `long long` cho mảng `dist[]` để tránh tràn số khi cộng dồn trọng số âm. Độ phức tạp thời gian là $O(V \cdot E)$ và độ phức tạp không gian là $O(V + E)$.

---

## 3. Giải thích các hàm trong code

* **`struct Edge`**: Biểu diễn một cạnh có hướng gồm đỉnh đầu `u`, đỉnh cuối `v` và trọng số `weight`.
* **`has_negative_cycle(int num_vertices, int num_edges)`**: Khởi tạo `dist[i] = 0` cho mọi đỉnh (siêu nguồn ảo), thực hiện Bellman-Ford `V - 1` vòng nới lỏng và kiểm tra vòng thứ `V` để kết luận có chu trình âm hay không.
* **`main()`**: Đọc đồ thị có trọng số, gọi `has_negative_cycle` và in kết quả `True`/`False`.

---

## 4. Test Cases & Output

### Test Case 1:
* **Input:**
```text
5 4
0 1 5
2 3 1
3 4 -4
4 2 2
```
* **Output:**
```text
True
```

### Test Case 2:
* **Input:**
```text
4 4
0 1 3
1 2 -1
2 3 2
3 0 -1
```
* **Output:**
```text
False
```

### Test Case 3:
* **Input:**
```text
3 2
0 1 4
1 1 -2
```
* **Output:**
```text
True
```
