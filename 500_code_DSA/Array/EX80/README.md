# Exercise 80: Count the distinct absolute values in the sorted array

## 1. Đề bài

> **Array — 80. Count the distinct absolute values in the sorted array**
>
> Given a sorted array of integers (which may contain negative values and duplicates), count the total number of distinct absolute values in it.

* **Input:**
  * Line 1: An integer $n$, representing the number of elements in the array.
  * Line 2: $n$ integers sorted in non-decreasing order.
* **Output:** Print `Distinct absolute values: <count>`.

---

## 2. Ý tưởng thuật toán

Vì mảng đã được sắp xếp không giảm, các phần tử có trị tuyệt đối lớn nhất luôn nằm ở hai đầu `left` và `right`. Ta dùng kỹ thuật **Hai con trỏ (Two Pointers)** để đếm trực tiếp mà không cần bộ nhớ phụ:

1. Bỏ qua các phần tử trùng lặp liên tiếp ở đầu trái (`arr[left] == arr[left + 1]`) và ở đầu phải (`arr[right] == arr[right - 1]`).
2. Nếu `left == right`: còn đúng một giá trị cuối cùng, tăng `result++` và dừng.
3. Tính `sum = arr[left] + arr[right]` (kiểu `long long` để tránh tràn số):
   * Nếu `sum == 0`: $|arr[left]| = |arr[right]|$, đếm một lần rồi dịch cả `left++` và `right--`.
   * Nếu `sum < 0`: $|arr[left]| > |arr[right]|$, đếm $|arr[left]|$ rồi dịch `left++`.
   * Nếu `sum > 0`: $|arr[right]| > |arr[left]|$, đếm $|arr[right]|$ rồi dịch `right--`.

* **Độ phức tạp thời gian:** $O(n)$.
* **Độ phức tạp không gian:** $O(1)$.

---

## 3. Giải thích các hàm trong code

* **`count_distinct_abs(int arr[], int num_element)`**: Dùng hai con trỏ `left`, `right` loại bỏ phần tử trùng ở hai đầu và so sánh tổng hai đầu để đếm số giá trị tuyệt đối phân biệt.
* **`main()`**: Đọc `num_element` và mảng đã sắp xếp `arr`, gọi `count_distinct_abs` rồi in kết quả.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 gồm $n$ số nguyên đã sắp xếp không giảm).*

### Test Case 1:
* **Input:**
```text
7
-1 -1 0 1 1 1 2
```
* **Output:**
```text
Distinct absolute values: 3
```

### Test Case 2:
* **Input:**
```text
6
-2 -1 0 1 2 3
```
* **Output:**
```text
Distinct absolute values: 4
```

### Test Case 3:
* **Input:**
```text
5
-5 -3 -3 -1 -1
```
* **Output:**
```text
Distinct absolute values: 3
```
