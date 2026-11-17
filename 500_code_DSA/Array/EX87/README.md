# Exercise 87: Merging Overlapping Intervals

## 1. Đề bài

> **Array — 87. Merging Overlapping Intervals**
>
> Given a set of intervals `[start, end]`, merge all overlapping intervals and print the resulting mutually disjoint intervals in ascending order.

* **Input:**
  * Line 1: An integer $n$, representing the number of intervals.
  * Next $n$ lines: Two integers `start` and `end` ($start \le end$) describing each interval.
* **Output:** Print each merged interval in the format `[start, end]` on a separate line.

---

## 2. Ý tưởng thuật toán

Sắp xếp các khoảng theo điểm bắt đầu rồi gộp tuyến tính tại chỗ:

1. Sắp xếp toàn bộ $n$ khoảng theo `start` tăng dần (nếu `start` bằng nhau thì theo `end` tăng dần) bằng **Merge Sort**.
2. Dùng chỉ số `merged_idx = 0` trỏ tới khoảng đã gộp gần nhất:
   * Duyệt `i` từ `1` đến `n - 1`:
     * Nếu `arr[i].start <= arr[merged_idx].end` (hai khoảng giao nhau hoặc chạm đầu mút): mở rộng đầu cuối `arr[merged_idx].end = max(arr[merged_idx].end, arr[i].end)`.
     * Ngược lại (tách rời): tăng `merged_idx++` và ghi `arr[merged_idx] = arr[i]`.
3. Số khoảng sau khi gộp là `merged_idx + 1`.

* **Độ phức tạp thời gian:** $O(n \log n)$.
* **Độ phức tạp không gian:** $O(n)$ (cho mảng tạm của Merge Sort).

---

## 3. Giải thích các hàm trong code

* **`struct Interval`**: Biểu diễn một khoảng gồm hai đầu mút `start` và `end`.
* **`merge_intervals_arr(...)` / `merge_sort_intervals(...)`**: Sắp xếp mảng khoảng tăng dần theo `start` (và `end` nếu cùng `start`).
* **`merge_overlapping(struct Interval arr[], int num_element)`**: Sắp xếp rồi gộp các khoảng chồng lấn ngay trên mảng `arr`, trả về số lượng khoảng rời nhau còn lại.
* **`main()`**: Đọc số lượng khoảng và từng cặp `(start, end)`, gọi `merge_overlapping` và in danh sách khoảng kết quả.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số khoảng $n$, $n$ dòng tiếp theo mỗi dòng gồm `start end`).*

### Test Case 1:
* **Input:**
```text
6
1 5
2 3
4 6
7 8
8 10
12 15
```
* **Output:**
```text
[1, 6]
[7, 10]
[12, 15]
```

### Test Case 2:
* **Input:**
```text
4
6 8
1 9
2 4
4 7
```
* **Output:**
```text
[1, 9]
```

### Test Case 3:
* **Input:**
```text
3
10 12
1 2
5 7
```
* **Output:**
```text
[1, 2]
[5, 7]
[10, 12]
```
