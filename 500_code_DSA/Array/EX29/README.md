# Exercise 29: Find subarray having given sum in given array of integers

## 1. Đề bài

> **Array — 29. Find subarray having given sum in given array of integers**
>
> Given an integer array (which may contain positive, negative, and zero elements) and a target integer `target`, find a contiguous subarray whose elements sum up to `target`.

* **Input:**
  * Line 1: An integer `target`, the required subarray sum.
  * Line 2: An integer $n$, the number of elements in the array.
  * Line 3: $n$ integers of the array.
* **Output:**
  * If a matching subarray exists: Line 1 prints `Subarray found from index <start> to <end>` (0-based) and Line 2 prints `Elements: <subarray elements>`.
  * Otherwise: print `Subarray not found`.

---

## 2. Ý tưởng thuật toán

Vì mảng có thể chứa số âm nên kỹ thuật cửa sổ trượt hai con trỏ không áp dụng được. Ta sử dụng **Tổng tiền tố (Prefix Sum) kết hợp Bảng băm (Hash Table)** với độ phức tạp trung bình $O(n)$ thời gian và $O(n)$ bộ nhớ:

1. Khởi tạo bảng băm lưu cặp `(prefix_sum -> chỉ số xuất hiện đầu tiên)`, đưa trước cặp `(0 -> -1)` để xử lý trường hợp mảng con bắt đầu từ chỉ số `0`.
2. Duyệt `i` từ `0` đến `n - 1`, cộng dồn `sum += arr[i]`.
3. Kiểm tra xem `sum - target` đã xuất hiện trong bảng băm tại vị trí `prev_index` hay chưa:
   * Nếu có, đoạn `[prev_index + 1, i]` có tổng đúng bằng `target`. Dừng và in kết quả.
   * Nếu chưa, lưu `(sum -> i)` vào bảng băm (chỉ lưu lần xuất hiện đầu tiên).
4. Nếu duyệt hết mảng không tìm thấy, báo `Subarray not found`.

---

## 3. Giải thích các hàm trong code

* **`hash_key(long long key, int mask)`**: Hàm băm số nguyên 64-bit sang chỉ số bảng băm có kích thước là lũy thừa của 2.
* **`map_find(long long keys[], int vals[], char used[], int mask, long long key, int *out_val)`**: Tra cứu `key` trong bảng băm thăm dò tuyến tính; trả về `1` và ghi chỉ số vào `*out_val` nếu tìm thấy, ngược lại trả về `0`.
* **`map_insert_if_absent(long long keys[], int vals[], char used[], int mask, long long key, int val)`**: Chèn cặp `(key, val)` vào bảng băm nếu `key` chưa tồn tại.
* **`find_subarray_with_sum(int arr[], int num_element, long long target)`**: Tính tổng tiền tố, dùng bảng băm tìm mảng con đầu tiên có tổng bằng `target` rồi in chỉ số và phần tử (hoặc thông báo không tìm thấy), đồng thời giải phóng bộ nhớ đã cấp phát.
* **`main()`**: Đọc `target`, số phần tử `num_element` và mảng `arr`, gọi `find_subarray_with_sum`.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là `target`, dòng 2 là số phần tử $n$, dòng 3 gồm $n$ số nguyên).*

### Test Case 1:
* **Input:**
```text
15
8
2 6 0 9 7 3 1 4
```
* **Output:**
```text
Subarray found from index 1 to 3
Elements: 6 0 9
```

### Test Case 2:
* **Input:**
```text
-3
6
3 4 -7 1 3 3
```
* **Output:**
```text
Subarray found from index 1 to 2
Elements: 4 -7
```

### Test Case 3:
* **Input:**
```text
20
5
1 2 3 4 5
```
* **Output:**
```text
Subarray not found
```
