# Exercise 35: Generate power set of a given set

## 1. Đề bài

> **Binary — 35. Generate power set of a given set**
>
> Given a set of $n$ distinct integers, generate and print its power set (all $2^n$ subsets) using bitmasking.

* **Input:**
  * Line 1: An integer $n$ ($0 \le n \le 20$), representing the size of the set.
  * Line 2: $n$ distinct integers of the set.
* **Output:** Print all $2^n$ subsets, one per line, formatted as `{a, b, ...}` (and `{}` for the empty subset).

---

## 2. Ý tưởng thuật toán

Một tập hợp gồm $n$ phần tử có đúng $2^n$ tập con, tương ứng 1-1 với tất cả các số nguyên không dấu `mask` từ `0` đến `(1U << n) - 1`:

* Mỗi bit thứ `i` (`0 <= i < n`) của `mask` quyết định phần tử `arr[i]` có nằm trong tập con hiện tại hay không:
  * Nếu `(mask >> i) & 1U` bằng `1`, ta đưa `arr[i]` vào tập con.
  * Nếu bằng `0`, ta bỏ qua `arr[i]`.
* Duyệt `mask` từ `0` đến `2^n - 1` và in tập con tương ứng.

* **Độ phức tạp:** Thời gian $O(n \cdot 2^n)$, không gian phụ $O(1)$.

---

## 3. Giải thích các hàm trong code

* **`print_power_set(int arr[], int num_element)`**: Duyệt toàn bộ `1U << num_element` mặt nạ bit `mask`, kiểm tra từng bit `i` để in các phần tử thuộc tập con tương ứng trên mỗi dòng.
* **`main()`**: Đọc số phần tử `num_element` và mảng `arr`, rồi gọi `print_power_set(arr, num_element)`.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 gồm $n$ số nguyên phân biệt).*

### Test Case 1:
* **Input:**
```text
3
1 2 3
```
* **Output:**
```text
{}
{1}
{2}
{1, 2}
{3}
{1, 3}
{2, 3}
{1, 2, 3}
```

### Test Case 2:
* **Input:**
```text
2
5 9
```
* **Output:**
```text
{}
{5}
{9}
{5, 9}
```

### Test Case 3:
* **Input:**
```text
1
7
```
* **Output:**
```text
{}
{7}
```
