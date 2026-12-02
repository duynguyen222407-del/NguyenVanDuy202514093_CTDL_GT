# Exercise 125: Find Floor and Ceil of a number in a sorted array

## 1. Đề bài

> **Array — 125. Find Floor and Ceil of a number in a sorted array**
>
> Given a sorted integer array and a number `target`, find the floor (largest element $\le \text{target}$) and ceil (smallest element $\ge \text{target}$) of `target` in the array.

* **Input:**
  * Line 1: An integer `target`.
  * Line 2: An integer $n$, representing the number of elements in the array.
  * Line 3: $n$ integers sorted in ascending order.
* **Output:** Print `Floor: <value>` (or `Floor: None`) on line 1 and `Ceil: <value>` (or `Ceil: None`) on line 2.

---

## 2. Ý tưởng thuật toán

Áp dụng hai lượt **Tìm kiếm nhị phân (Binary Search)** trên mảng đã sắp xếp tăng dần:

1. **Tìm Floor (`find_floor_index`):**
   * Nếu `arr[mid] == target`: trả về ngay `mid`.
   * Nếu `arr[mid] < target`: `arr[mid]` là một ứng viên floor hợp lệ, lưu `result = mid` rồi tiếp tục tìm phần tử lớn hơn ở nửa phải (`left = mid + 1`).
   * Nếu `arr[mid] > target`: loại nửa phải (`right = mid - 1`).
2. **Tìm Ceil (`find_ceil_index`):**
   * Nếu `arr[mid] == target`: trả về ngay `mid`.
   * Nếu `arr[mid] > target`: `arr[mid]` là một ứng viên ceil hợp lệ, lưu `result = mid` rồi tiếp tục tìm phần tử nhỏ hơn ở nửa trái (`right = mid - 1`).
   * Nếu `arr[mid] < target`: loại nửa trái (`left = mid + 1`).

Việc trả về **chỉ số** (`-1` khi không tồn tại) thay vì giá trị giúp xử lý chính xác cả trường hợp mảng chứa số âm như `-1`.

* **Độ phức tạp thời gian:** $O(\log n)$.
* **Độ phức tạp không gian:** $O(1)$.

---

## 3. Giải thích các hàm trong code

* **`find_floor_index(int arr[], int num_element, int target)`**: Trả về chỉ số của phần tử lớn nhất $\le \text{target}$, hoặc `-1` nếu mọi phần tử đều lớn hơn `target`.
* **`find_ceil_index(int arr[], int num_element, int target)`**: Trả về chỉ số của phần tử nhỏ nhất $\ge \text{target}$, hoặc `-1` nếu mọi phần tử đều nhỏ hơn `target`.
* **`main()`**: Đọc `target`, `num_element` và mảng đã sắp xếp `arr`, gọi hai hàm tìm kiếm và in giá trị Floor, Ceil (hoặc `None`).

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là `target`, dòng 2 là số phần tử $n$, dòng 3 gồm $n$ số nguyên đã sắp xếp tăng dần).*

### Test Case 1:
* **Input:**
```text
5
5
1 4 6 8 9
```
* **Output:**
```text
Floor: 4
Ceil: 6
```

### Test Case 2:
* **Input:**
```text
4
5
1 4 6 8 9
```
* **Output:**
```text
Floor: 4
Ceil: 4
```

### Test Case 3:
* **Input:**
```text
0
5
1 4 6 8 9
```
* **Output:**
```text
Floor: None
Ceil: 1
```
