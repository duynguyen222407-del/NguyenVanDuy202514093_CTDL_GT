# Exercise 55: Print all Triplets that forms Arithmetic Progression

## 1. Đề bài

> **Array — 55. Print all Triplets that forms Arithmetic Progression**
>
> Given a sorted array of distinct integers, print all triplets $(a, b, c)$ in the array that form an Arithmetic Progression (i.e., $b - a = c - b$).

* **Input:**
  * Line 1: An integer $n$, representing the number of elements in the array.
  * Line 2: $n$ distinct integers sorted in ascending order.
* **Output:** Print each valid triplet `a b c` on a separate line, or `No triplet found` if no such triplet exists.

---

## 2. Ý tưởng thuật toán

Ba số $(a, b, c)$ lập thành cấp số cộng khi và chỉ khi $a + c = 2b$. Vì mảng đã được sắp xếp tăng dần và các phần tử đôi một phân biệt, ta dùng kỹ thuật **Hai con trỏ (Two Pointers)** cố định phần tử giữa `arr[j]`:

1. Duyệt phần tử ở giữa `j` từ `1` đến `n - 2`.
2. Khởi tạo `left = j - 1` và `right = j + 1`.
3. Chừng nào `left >= 0` và `right < n`:
   * Nếu `arr[left] + arr[right] == 2 * arr[j]`: in ra bộ ba `(arr[left], arr[j], arr[right])`, sau đó giảm `left` và tăng `right`.
   * Nếu `arr[left] + arr[right] < 2 * arr[j]`: cần tăng tổng nên tăng `right`.
   * Ngược lại: cần giảm tổng nên giảm `left`.

* **Độ phức tạp thời gian:** $O(n^2)$.
* **Độ phức tạp không gian:** $O(1)$.

---

## 3. Giải thích các hàm trong code

* **`find_ap_triplets(int arr[], int num_element)`**: Cố định từng phần tử giữa `arr[j]` và dùng hai con trỏ `left`, `right` để tìm mọi bộ ba lập thành cấp số cộng; dùng biến `check` để xử lý trường hợp không tìm thấy bộ ba nào.
* **`main()`**: Đọc số phần tử `num_element` và mảng đã sắp xếp `arr`, kiểm tra điều kiện $n \ge 3$ rồi gọi `find_ap_triplets`.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 gồm $n$ số nguyên phân biệt đã sắp xếp tăng dần).*

### Test Case 1:
* **Input:**
```text
7
1 3 5 6 8 9 15
```
* **Output:**
```text
1 3 5
1 5 9
3 6 9
1 8 15
3 9 15
```

### Test Case 2:
* **Input:**
```text
6
5 8 9 11 12 15
```
* **Output:**
```text
5 8 11
9 12 15
```

### Test Case 3:
* **Input:**
```text
4
1 2 4 8
```
* **Output:**
```text
No triplet found
```
