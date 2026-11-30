# Exercise 22: Print all distinct Subsets of a given Set

## 1. Đề bài

> **Binary — 22. Print all distinct Subsets of a given Set**
>
> Given an integer array (which may contain duplicate elements), print all distinct subsets (without duplicate combinations) using bitmasking.

* **Input:**
  * Line 1: An integer $n$ ($0 \le n \le 20$), representing the number of elements.
  * Line 2: $n$ integers of the array.
* **Output:** Print each distinct subset on a separate line formatted as `{a, b, ...}` (and `{}` for the empty subset).

---

## 2. Ý tưởng thuật toán

Để sinh toàn bộ tập con **phân biệt** bằng mặt nạ bit (bitmask) mà không cần bảng băm hay lưu trữ toàn bộ tập con:

1. **Sắp xếp mảng tăng dần:** Các phần tử trùng nhau sẽ đứng liền kề nhau.
2. **Duyệt mọi bitmask** từ `0` đến `2^n - 1`, trong đó bit thứ `i` bằng `1` nghĩa là chọn `arr[i]`.
3. **Khử trùng bằng quy tắc chọn tiền tố:** Với một nhóm các phần tử giống nhau, nếu `arr[i] == arr[i - 1]` mà bit `i` được bật (`1`) trong khi bit `i - 1` bị tắt (`0`), ta **bỏ qua** bitmask này. Nhờ đó, với `k` phần tử trùng giá trị, mỗi số lượng chọn từ `0` đến `k` chỉ xuất hiện duy nhất một lần (luôn chọn các vị trí đầu tiên của nhóm).

* **Độ phức tạp:** Thời gian $O(n \cdot 2^n)$, không gian phụ $O(1)$.

---

## 3. Giải thích các hàm trong code

* **`sort_array(int arr[], int num_element)`**: Sắp xếp mảng tăng dần để gom các phần tử bằng nhau đứng cạnh nhau.
* **`print_distinct_subsets(int arr[], int num_element)`**: Sắp xếp mảng, duyệt mọi bitmask `0..(1U << num_element) - 1`, lọc bỏ bitmask trùng lặp bằng điều kiện `arr[i] == arr[i - 1]` và in các tập con hợp lệ.
* **`main()`**: Đọc số phần tử `num_element` và mảng `arr`, sau đó gọi `print_distinct_subsets(arr, num_element)`.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 gồm $n$ số nguyên).*

### Test Case 1:
* **Input:**
```text
3
1 2 1
```
* **Output:**
```text
{}
{1}
{1, 1}
{2}
{1, 2}
{1, 1, 2}
```

### Test Case 2:
* **Input:**
```text
3
2 2 2
```
* **Output:**
```text
{}
{2}
{2, 2}
{2, 2, 2}
```

### Test Case 3:
* **Input:**
```text
2
3 1
```
* **Output:**
```text
{}
{1}
{3}
{1, 3}
```
