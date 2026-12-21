# Exercise 12: Minimum number of throws required to win Snake and Ladder game

## 1. Đề bài

> **Graphs — 12. Minimum number of throws required to win Snake and Ladder game**
>
> Given a Snake and Ladder board of `N` squares numbered `1` to `N`, along with a list of ladders and snakes, find the minimum number of 6-sided die throws required to reach square `N` starting from position `0` (off the board). If a throw lands on the base of a ladder or the mouth of a snake, the player immediately moves to its destination square.

* **Input:**
  * Line 1: Three integers `N`, `num_ladders`, and `num_snakes`.
  * Next `num_ladders` lines: Two integers `u v` (`u < v`) representing a ladder from square `u` to square `v`.
  * Next `num_snakes` lines: Two integers `u v` (`u > v`) representing a snake from square `u` to square `v`.
* **Output:**
  * Print a single integer: the minimum number of die throws required to reach square `N`, or `-1` if square `N` is unreachable.

---

## 2. Ý tưởng thuật toán

Ta mô hình hóa bàn cờ Rắn và Thang thành một **đồ thị có hướng không trọng số** gồm `N + 1` đỉnh (`0` đến `N`):

1. Lưu bảng chuyển tiếp `move[MAX_V]` (khởi tạo `-1`). Với mỗi thang hoặc rắn `u -> v`, đặt `move[u] = v`.
2. Với mỗi ô `i` từ `0` đến `N - 1` và mỗi mặt xúc xắc `dice` từ `1` đến `6` (sao cho `i + dice <= N`):
   * Ô đáp xuống là `next_pos = i + dice`.
   * Đỉnh đích thực sự là `dest = (move[next_pos] != -1) ? move[next_pos] : next_pos`.
   * Thêm cạnh có hướng `(i -> dest)` vào danh sách kề `adj_list`.
3. Vì mỗi cạnh ứng với đúng 1 lần tung xúc xắc (trọng số bằng 1), ta chạy **BFS** xuất phát từ đỉnh `0`. Khi lần đầu lấy đỉnh `N` ra khỏi hàng đợi, `dist[N]` chính là số lần tung tối thiểu. Nếu hàng đợi rỗng mà chưa gặp `N`, trả về `-1`.

Độ phức tạp thời gian là $O(N)$ (vì đồ thị có $N + 1$ đỉnh và tối đa $6N$ cạnh) và độ phức tạp không gian là $O(N)$.

---

## 3. Giải thích các hàm trong code

* **`struct Node`**: Nút trong danh sách kề lưu đỉnh đích `vertex` và con trỏ `next`.
* **`list_init(int num_vertices)`**: Khởi tạo toàn bộ danh sách kề về `NULL`.
* **`create_node(int v)`**: Cấp phát động một nút mới chứa chỉ số đỉnh `v`.
* **`add_edge(int u, int v)`**: Thêm cạnh có hướng `(u -> v)` vào danh sách kề của đỉnh `u`.
* **`free_list(int num_vertices)`**: Giải phóng bộ nhớ cấp phát động của danh sách kề.
* **`min_dice_throws(int n)`**: Thực hiện tìm kiếm theo chiều rộng (BFS) từ đỉnh `0` để tìm khoảng cách ngắn nhất tới đỉnh `n`.
* **`main()`**: Đọc kích thước bàn cờ, danh sách thang và rắn, dựng đồ thị có hướng, gọi `min_dice_throws` rồi giải phóng bộ nhớ.

---

## 4. Test Cases & Output

### Test Case 1:
* **Input:**
```text
30 4 4
3 22
5 8
11 26
20 29
27 1
21 9
17 4
19 7
```
* **Output:**
```text
3
```

### Test Case 2:
* **Input:**
```text
100 7 7
1 38
4 14
9 31
21 42
28 84
51 67
72 91
17 7
54 34
62 19
64 60
87 36
93 73
95 75
```
* **Output:**
```text
7
```

### Test Case 3:
* **Input:**
```text
15 0 6
5 1
6 1
7 1
8 1
9 1
10 1
```
* **Output:**
```text
-1
```
