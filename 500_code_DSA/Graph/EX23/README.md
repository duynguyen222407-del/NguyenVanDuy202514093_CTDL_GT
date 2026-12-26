# Exercise 23: Chess Knight Problem — Find Shortest path from source to destination

## 1. Đề bài

> **Graphs — 23. Chess Knight Problem — Find Shortest path from source to destination**
>
> Given an `N x N` chessboard (0-indexed rows and columns from `0` to `N - 1`), a source square `(sx, sy)`, and a destination square `(dx, dy)`, find the minimum number of moves required for a chess knight to reach `(dx, dy)` from `(sx, sy)`. Return `-1` if the destination is unreachable.

* **Input:**
  * Line 1: An integer `N` (board size).
  * Line 2: Two integers `sx sy` (starting coordinates).
  * Line 3: Two integers `dx dy` (destination coordinates).
* **Output:**
  * Print a single integer: the minimum number of knight moves, or `-1` if unreachable.

---

## 2. Ý tưởng thuật toán

Mỗi ô `(x, y)` trên bàn cờ `N x N` là một đỉnh của đồ thị vô hướng không trọng số, và từ mỗi ô quân Mã có thể đi tới tối đa 8 ô kề theo quy tắc chữ L (`(±2, ±1)` và `(±1, ±2)`):

1. Khởi tạo mảng `visited[MAX_V][MAX_V]` về `0` và hàng đợi `queue` chứa các trạng thái `(x, y, dist)`.
2. Đưa ô xuất phát `(sx, sy, 0)` vào hàng đợi và đánh dấu `visited[sx][sy] = 1`.
3. Lặp **BFS** khi hàng đợi chưa rỗng:
   * Lấy phần tử đầu `cur` ra khỏi hàng đợi. Nếu `cur.x == dx && cur.y == dy`, trả về ngay `cur.dist` vì BFS duyệt theo từng lớp khoảng cách tăng dần.
   * Thử lần lượt 8 hướng đi của quân Mã. Nếu ô mới `(nx, ny)` nằm trong bàn cờ và chưa thăm, đánh dấu đã thăm và đẩy `(nx, ny, cur.dist + 1)` vào hàng đợi.
4. Nếu hàng đợi rỗng mà chưa gặp đích (ví dụ ô tâm `(1, 1)` trên bàn cờ `3 x 3`), trả về `-1`.

Độ phức tạp thời gian là $O(N^2)$ và độ phức tạp không gian là $O(N^2)$.

---

## 3. Giải thích các hàm trong code

* **`struct Cell`**: Lưu tọa độ ô bàn cờ `(x, y)` và số bước `dist` từ ô xuất phát.
* **`is_valid(int x, int y, int n)`**: Kiểm tra tọa độ `(x, y)` có nằm trong phạm vi `[0, n - 1] x [0, n - 1]` hay không.
* **`knight_shortest_path(int n, int sx, int sy, int dx, int dy)`**: Thực hiện tìm kiếm theo chiều rộng (BFS) để tìm số bước đi ít nhất của quân Mã từ `(sx, sy)` đến `(dx, dy)`.
* **`main()`**: Đọc kích thước bàn cờ `n`, tọa độ nguồn `(sx, sy)` và đích `(dx, dy)`, sau đó in kết quả.

---

## 4. Test Cases & Output

### Test Case 1:
* **Input:**
```text
8
0 7
7 0
```
* **Output:**
```text
6
```

### Test Case 2:
* **Input:**
```text
8
3 3
3 3
```
* **Output:**
```text
0
```

### Test Case 3:
* **Input:**
```text
3
0 0
1 1
```
* **Output:**
```text
-1
```
