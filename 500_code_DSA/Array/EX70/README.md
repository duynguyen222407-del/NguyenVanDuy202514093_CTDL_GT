# Exercise 70: Find Minimum Index of Repeating Element in an Array

## 1. Đề bài

> **Array — 70. Find Minimum Index of Repeating Element in an Array**
>
> Given an integer array, find the minimum index (0-based) of a repeating element, i.e., the smallest index $i$ such that `arr[i]` appears at least twice in the array.

* **Input:**
  * Line 1: An integer $n$, representing the number of elements in the array.
  * Line 2: $n$ integers of the array.
* **Output:** Print `Minimum index: <index>`, or `No repeating element` if all elements are distinct.

---

## 2. Ý tưởng thuật toán

Để xử lý mọi giá trị nguyên (kể cả số âm và số lớn) mà không phụ thuộc miền giá trị của mảng tần suất:

1. Tạo mảng các cặp `(value, index)` lưu giá trị và chỉ số gốc của từng phần tử.
2. Sắp xếp mảng cặp này bằng **Merge Sort** theo khóa chính `value` tăng dần, khóa phụ `index` tăng dần.
3. Khi đó mọi phần tử giống nhau nằm liền kề nhau và xuất hiện theo thứ tự chỉ số tăng dần. Duyệt `i` từ `1` đến `n - 1`: nếu `items[i].value == items[i - 1].value` thì phần tử đó bị lặp, cập nhật `result = min(result, items[i - 1].index)`.

* **Độ phức tạp thời gian:** $O(n \log n)$.
* **Độ phức tạp không gian:** $O(n)$.

---

## 3. Giải thích các hàm trong code

* **`struct Item`**: Lưu giá trị `value` và chỉ số gốc `index` của phần tử.
* **`merge_items(...)` / `merge_sort_items(...)`**: Sắp xếp mảng `Item` tăng dần theo `value` (và tăng dần theo `index` nếu cùng giá trị).
* **`find_min_repeating_index(int arr[], int num_element)`**: Tìm chỉ số nhỏ nhất của phần tử lặp lại, trả về `-1` nếu không có phần tử nào lặp.
* **`main()`**: Đọc dữ liệu đầu vào, gọi `find_min_repeating_index` và in kết quả.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 gồm $n$ số nguyên).*

### Test Case 1:
* **Input:**
```text
7
5 6 3 4 3 6 4
```
* **Output:**
```text
Minimum index: 1
```

### Test Case 2:
* **Input:**
```text
6
1 2 3 4 5 6
```
* **Output:**
```text
No repeating element
```

### Test Case 3:
* **Input:**
```text
6
-3 10 -3 5 10 2
```
* **Output:**
```text
Minimum index: 0
```
