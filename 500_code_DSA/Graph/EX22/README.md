# Exercise 22: Disjoint-Set Data Structure (Union-Find Algorithm)

## 1. Đề bài

> **Graphs — 22. Disjoint-Set Data Structure (Union-Find Algorithm)**
>
> Implement the **Disjoint-Set (Union-Find)** data structure for `n` elements (`0` to `n - 1`) using **Path Compression** and **Union by Rank**, supporting union, find representative, and same-set connectivity queries.

* **Input:**
  * Line 1: Two integers `n` (`num_vertices`) and `q` (`num_ops`).
  * Next `q` lines, each containing one operation:
    * `U x y`: Merge the disjoint sets containing `x` and `y`.
    * `C x y`: Check whether `x` and `y` belong to the same set (`True` or `False`).
    * `F x`: Find and print the root representative of the set containing `x`.
* **Output:**
  * Print the result of each `C` and `F` query on a separate line.

---

## 2. Ý tưởng thuật toán

Cấu trúc **Disjoint-Set Union (DSU)** quản lý các tập hợp rời nhau dưới dạng một rừng các cây có gốc, trong đó gốc của mỗi cây là phần tử đại diện (representative):

1. **Khởi tạo (`make_set`):** Mỗi phần tử `i` tự là một tập riêng với `parent[i] = i` và chiều cao xấp xỉ `rank_arr[i] = 0`.
2. **Tìm đại diện với Nén đường đi (`find_set`):** Đệ quy tìm gốc của `x`, đồng thời gán trực tiếp `parent[x]` trỏ về gốc tìm được để làm phẳng cây cho các truy vấn sau.
3. **Hợp nhất theo hạng (`union_sets`):** Tìm hai gốc `rx = find_set(x)` và `ry = find_set(y)`. Nếu `rx != ry`, gắn cây có `rank_arr` nhỏ hơn vào dưới gốc của cây có `rank_arr` lớn hơn; nếu bằng nhau, gắn `ry` dưới `rx` và tăng `rank_arr[rx]` thêm 1.

Nhờ kết hợp Path Compression và Union by Rank, độ phức tạp trung bình cho mỗi thao tác là $O(\alpha(n))$ (hàm Ackermann nghịch đảo, gần như $O(1)$), và độ phức tạp không gian là $O(n)$.

---

## 3. Giải thích các hàm trong code

* **`make_set(int num_vertices)`**: Khởi tạo mảng `parent[i] = i` và `rank_arr[i] = 0` cho mọi phần tử từ `0` đến `num_vertices - 1`.
* **`find_set(int x)`**: Tìm phần tử gốc đại diện cho tập chứa `x`, đồng thời áp dụng nén đường đi (Path Compression).
* **`union_sets(int x, int y)`**: Hợp nhất hai tập chứa `x` và `y` sử dụng kỹ thuật Union by Rank.
* **`main()`**: Đọc số phần tử và danh sách thao tác `U`, `C`, `F`, thực thi từng thao tác và in kết quả các truy vấn.

---

## 4. Test Cases & Output

### Test Case 1:
* **Input:**
```text
5 7
U 0 1
U 2 3
C 0 3
U 1 3
C 0 3
F 3
C 0 4
```
* **Output:**
```text
False
True
0
False
```

### Test Case 2:
* **Input:**
```text
6 7
U 0 1
U 2 0
F 2
U 3 4
U 4 5
U 5 1
F 2
```
* **Output:**
```text
0
3
```

### Test Case 3:
* **Input:**
```text
3 5
U 1 1
F 1
U 0 2
U 2 0
C 0 2
```
* **Output:**
```text
1
True
```
