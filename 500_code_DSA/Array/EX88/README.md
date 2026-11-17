# Exercise 88: Activity Selection Problem

## 1. Đề bài

> **Array — 88. Activity Selection Problem**
>
> Given $n$ activities with their start and finish times `[start, finish]`, select the maximum number of non-overlapping activities that can be performed by a single person (an activity can start at or after the previous activity finishes).

* **Input:**
  * Line 1: An integer $n$, representing the number of activities.
  * Next $n$ lines: Two integers `start` and `finish` ($start \le finish$) for each activity.
* **Output:** Print `Max activities: <count>` on line 1, followed by each selected activity `[start, finish]` on a separate line.

---

## 2. Ý tưởng thuật toán

Áp dụng chiến lược **Tham lam (Greedy Algorithm)** theo thời gian kết thúc sớm nhất:

1. Sắp xếp tất cả hoạt động theo thời điểm kết thúc `finish` tăng dần (nếu bằng nhau thì theo `start` tăng dần) bằng **Merge Sort**.
2. Luôn chọn hoạt động đầu tiên (kết thúc sớm nhất) để chừa lại khoảng thời gian còn lại lớn nhất cho các hoạt động sau, lưu `last_finish = arr[0].finish`.
3. Duyệt các hoạt động tiếp theo `i = 1 .. n - 1`: nếu `arr[i].start >= last_finish` thì chọn hoạt động `i` và cập nhật `last_finish = arr[i].finish`.

* **Độ phức tạp thời gian:** $O(n \log n)$.
* **Độ phức tạp không gian:** $O(n)$.

---

## 3. Giải thích các hàm trong code

* **`struct Activity`**: Biểu diễn một hoạt động với thời điểm bắt đầu `start` và kết thúc `finish`.
* **`merge_activities(...)` / `merge_sort_activities(...)`**: Sắp xếp mảng hoạt động theo `finish` tăng dần bằng Merge Sort.
* **`select_activities(struct Activity arr[], int num_element)`**: Thực hiện chọn tham lam các hoạt động không chồng lấn, in ra số lượng tối đa và danh sách các hoạt động được chọn.
* **`main()`**: Đọc số lượng hoạt động và các cặp `(start, finish)`, gọi `select_activities` và giải phóng bộ nhớ.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số hoạt động $n$, $n$ dòng tiếp theo mỗi dòng gồm `start finish`).*

### Test Case 1:
* **Input:**
```text
6
1 2
3 4
0 6
5 7
8 9
5 9
```
* **Output:**
```text
Max activities: 4
[1, 2]
[3, 4]
[5, 7]
[8, 9]
```

### Test Case 2:
* **Input:**
```text
5
5 9
1 4
8 11
3 5
5 7
```
* **Output:**
```text
Max activities: 3
[1, 4]
[5, 7]
[8, 11]
```

### Test Case 3:
* **Input:**
```text
3
1 10
2 5
3 8
```
* **Output:**
```text
Max activities: 1
[2, 5]
```
