# Exercise 120: Find number of rotations in a circularly sorted array

## 1. Đề bài

> **Array — 120. Find number of rotations in a circularly sorted array**
>
> Given a circularly sorted array of distinct integers (rotated clockwise / right by some number of positions), find the total number of rotations performed on it.

* **Input:**
  * Line 1: An integer $n$, representing the number of elements in the array.
  * Line 2: $n$ distinct integers forming a circularly sorted array.
* **Output:** Print `Rotations: <count>`.

---

## 2. Ý tưởng thuật toán

Số lần xoay phải của mảng tăng dần xoay vòng chính bằng **chỉ số của phần tử nhỏ nhất (pivot)** trong mảng. Ta dùng **Tìm kiếm nhị phân biến thể (Modified Binary Search)**:

1. Nếu đoạn hiện tại `[left, right]` đã tăng dần hoàn toàn (`arr[left] <= arr[right]`): phần tử nhỏ nhất chính là `arr[left]`, trả về `left`.
2. Tính `mid = left + (right - left) / 2` và hai láng giềng vòng `prev = (mid - 1 + n) % n`, `next = (mid + 1) % n`:
   * Nếu `arr[mid] <= arr[prev]` và `arr[mid] <= arr[next]`: `mid` là phần tử nhỏ nhất, trả về `mid`.
   * Nếu `arr[mid] <= arr[right]`: nửa phải `[mid, right]` đã được sắp xếp nên điểm xoay nằm ở nửa trái, đặt `right = mid - 1`.
   * Ngược lại (`arr[mid] >= arr[left]`): nửa trái `[left, mid]` đã được sắp xếp nên điểm xoay nằm ở nửa phải, đặt `left = mid + 1`.

* **Độ phức tạp thời gian:** $O(\log n)$.
* **Độ phức tạp không gian:** $O(1)$.

---

## 3. Giải thích các hàm trong code

* **`find_rotation_count(int arr[], int num_element)`**: Dùng tìm kiếm nhị phân xác định chỉ số phần tử nhỏ nhất trong mảng xoay vòng (cũng là số lần xoay).
* **`main()`**: Đọc `num_element` và mảng `arr`, gọi `find_rotation_count` rồi in kết quả.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 gồm $n$ số nguyên phân biệt của mảng xoay vòng).*

### Test Case 1:
* **Input:**
```text
6
8 9 10 2 5 6
```
* **Output:**
```text
Rotations: 3
```

### Test Case 2:
* **Input:**
```text
6
2 5 6 8 9 10
```
* **Output:**
```text
Rotations: 0
```

### Test Case 3:
* **Input:**
```text
5
5 1 2 3 4
```
* **Output:**
```text
Rotations: 1
```
