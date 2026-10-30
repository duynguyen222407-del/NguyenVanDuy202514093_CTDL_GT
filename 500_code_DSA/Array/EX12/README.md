# Exercise 12: Find index of 0 to replaced to get maximum length sequence of continuous ones

## 1. Đề bài

> **Array — 12. Find index of 0 to replaced to get maximum length sequence of continuous ones**
>
> Given a binary array containing only `0`s and `1`s, find the 0-based index of a single `0` that should be replaced with `1` to form the longest continuous sequence of `1`s. If there is no `0` in the array, report that.

* **Input:**
  * Line 1: An integer $n$, the number of elements in the binary array.
  * Line 2: $n$ binary integers (`0` or `1`).
* **Output:** Print `Index: <index>` (0-based) for the optimal `0` to replace, or `No zero found` if the array contains no `0`.

---

## 2. Ý tưởng thuật toán

Ta duyệt mảng đúng một lần với kỹ thuật cửa sổ trượt tối giản đạt độ phức tạp thời gian $O(n)$ và không gian $O(1)$:

1. Duy trì biến `count` là độ dài dãy `1` liên tiếp kết thúc tại vị trí `i` khi được phép thay thế tối đa một số `0`, và `prev_zero_index` là vị trí của số `0` gần nhất đã gặp (khởi tạo `-1`).
2. Với mỗi phần tử `arr[i]`:
   * Nếu `arr[i] == 1`: tăng `count` lên 1.
   * Nếu `arr[i] == 0`: ta chỉ có thể giữ lại các số `1` nằm sau số `0` liền trước đó, nên `count = i - prev_zero_index`, rồi cập nhật `prev_zero_index = i`.
   * Nếu `count > max_count`: cập nhật `max_count = count` và `max_index = prev_zero_index`.
3. Nếu toàn mảng chỉ chứa `1`, `max_index` giữ nguyên giá trị `-1`.

---

## 3. Giải thích các hàm trong code

* **`find_index_of_zero(int arr[], int num_element)`**: Duyệt một lượt qua mảng nhị phân để tìm và trả về chỉ số của số `0` cần thay thế giúp tạo chuỗi `1` liên tiếp dài nhất (hoặc `-1` nếu không có số `0`).
* **`main()`**: Đọc số phần tử và mảng nhị phân, gọi `find_index_of_zero` và in chỉ số tìm được hoặc `No zero found`.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 gồm $n$ số nhị phân `0` hoặc `1`).*

### Test Case 1:
* **Input:**
```text
10
0 0 1 0 1 1 1 0 1 1
```
* **Output:**
```text
Index: 7
```

### Test Case 2:
* **Input:**
```text
5
1 1 0 1 1
```
* **Output:**
```text
Index: 2
```

### Test Case 3:
* **Input:**
```text
4
1 1 1 1
```
* **Output:**
```text
No zero found
```
