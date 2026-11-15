# Exercise 74: Check if an Array is Formed by Consecutive Integers

## 1. Đề bài

> **Array — 74. Check if an Array is Formed by Consecutive Integers**
>
> Given an integer array, check whether its elements form a sequence of consecutive integers (regardless of order, with no duplicates).

* **Input:**
  * Line 1: An integer $n$, representing the number of elements in the array.
  * Line 2: $n$ integers of the array.
* **Output:** Print `Consecutive` if the array consists of consecutive integers, otherwise print `Not consecutive`.

---

## 2. Ý tưởng thuật toán

Một mảng gồm $n$ số nguyên tạo thành dãy liên tiếp khi và chỉ khi thỏa mãn đồng thời **hai điều kiện**:

1. **Điều kiện biên:** $\text{max\_val} - \text{min\_val} = n - 1$ (tính trên kiểu `long long` để tránh tràn số khi hiệu lớn).
2. **Điều kiện phân biệt:** Không có phần tử nào xuất hiện quá một lần. Khi điều kiện 1 đã thỏa, hiệu `idx = arr[i] - min_val` chắc chắn nằm trong đoạn $[0, n - 1]$, nên ta dùng mảng đánh dấu `visited[n]` để kiểm tra trùng lặp trong $O(n)$.

* **Độ phức tạp thời gian:** $O(n)$.
* **Độ phức tạp không gian:** $O(n)$.

---

## 3. Giải thích các hàm trong code

* **`is_consecutive(int arr[], int num_element)`**: Tìm giá trị nhỏ nhất `min_val` và lớn nhất `max_val`, kiểm tra hiệu `max_val - min_val == num_element - 1`, sau đó dùng mảng `visited` để xác nhận mọi phần tử đều đôi một khác nhau. Trả về `1` nếu liên tiếp và `0` nếu ngược lại.
* **`main()`**: Đọc `num_element` và mảng `arr`, gọi `is_consecutive` và in `Consecutive` hoặc `Not consecutive`.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 gồm $n$ số nguyên).*

### Test Case 1:
* **Input:**
```text
7
-1 5 4 2 0 3 1
```
* **Output:**
```text
Consecutive
```

### Test Case 2:
* **Input:**
```text
5
4 2 4 3 1
```
* **Output:**
```text
Not consecutive
```

### Test Case 3:
* **Input:**
```text
4
1 2 2 4
```
* **Output:**
```text
Not consecutive
```
