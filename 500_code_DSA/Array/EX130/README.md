# Exercise 130: Find Minimum and Maximum Element in an Array Using Minimum Comparisons

## 1. Đề bài

> **Array — 130. Find Minimum and Maximum element in an array using minimum comparisons**
>
> Given an integer array, find the minimum and maximum elements present in it by making minimum comparisons.

* **Input:**
  * Line 1: An integer $n$, representing the number of elements in the array ($n \ge 1$).
  * Line 2: $n$ integers of the array.
* **Output:** Print `Min: <min_val>` on line 1 and `Max: <max_val>` on line 2.

---

## 2. Ý tưởng thuật toán

Thay vì so sánh từng phần tử riêng lẻ với cả `min_val` và `max_val` (mất $2n - 2$ phép so sánh), ta sử dụng phương pháp **So sánh theo cặp (Pairwise Comparison)** để giảm số phép so sánh xuống còn khoảng $\frac{3n}{2} - 2$ với độ phức tạp thời gian $O(n)$ và không gian $O(1)$:

1. **Khởi tạo giá trị ban đầu:**
   * Nếu $n$ lẻ: gán `min_val = max_val = arr[0]` và bắt đầu duyệt cặp từ `i = 1`.
   * Nếu $n$ chẵn: so sánh `arr[0]` với `arr[1]` để gán `min_val` và `max_val`, rồi bắt đầu duyệt cặp từ `i = 2`.
2. **Duyệt từng cặp `(arr[i], arr[i + 1])`** với bước nhảy `i += 2`:
   * So sánh hai phần tử trong cặp (1 phép so sánh).
   * So sánh phần tử nhỏ hơn với `min_val` và phần tử lớn hơn với `max_val` (2 phép so sánh).
   * Như vậy mỗi 2 phần tử chỉ tốn đúng **3 phép so sánh** thay vì 4.

---

## 3. Giải thích các hàm trong code

* **`find_min_max(int arr[], int num_element, int* min_val, int* max_val)`**: Khởi tạo `min_val`, `max_val` tùy theo tính chẵn/lẻ của `num_element`, sau đó duyệt mảng theo từng cặp để cập nhật giá trị nhỏ nhất và lớn nhất qua con trỏ.
* **`main()`**: Đọc số phần tử `num_element` và mảng `arr`, gọi `find_min_max` rồi in ra `Min` và `Max`.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 gồm $n$ số nguyên của mảng).*

### Test Case 1:
* **Input:**
```text
6
5 7 2 4 9 6
```
* **Output:**
```text
Min: 2
Max: 9
```

### Test Case 2:
* **Input:**
```text
5
-10 4 0 -25 18
```
* **Output:**
```text
Min: -25
Max: 18
```

### Test Case 3:
* **Input:**
```text
1
42
```
* **Output:**
```text
Min: 42
Max: 42
```
