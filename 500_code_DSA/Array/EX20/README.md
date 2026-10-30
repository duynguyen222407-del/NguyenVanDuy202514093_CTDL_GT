# Longest Bitonic Subarray

## 1. Đề bài(Problem Statement)
The Longest Bitonic Subarray (LBS) problem is to find a subarray of a given sequence in which the subarray’s elements are first sorted in increasing order, then in decreasing order, and the subarray is as long as possible. Strictly ascending or descending subarrays are also accepted.

---

## 2. Thuật toán (Algorithm)
Sử dụng phương pháp con trỏ trượt:

1. Khởi tạo con trỏ duyệt `index = 0`, độ dài mảng con hiện tại `len = 1`, và độ dài lớn nhất tìm được `max_len = 0`.
2. Lặp cho đến khi `index` chạm cuối mảng (`index < n - 1`):
   - **Bước 1 (Đoạn tăng dần):** Tăng `index` và `len` liên tục tới khi phần tử hiện tại nhỏ hơn phần tử kế tiếp (`arr[index] < arr[index + 1]`).
   - **Bước 2 (Đoạn giảm dần):** Tiếp tục tăng `index` và `len` tới khi phần tử hiện tại lớn hơn phần tử kế tiếp (`arr[index] > arr[index + 1]`).
   - **Bước 3 (Xử lý phần tử bằng nhau):** Bỏ qua các phần tử liên tiếp bằng nhau bằng cách tăng `index`.
   - **Bước 4 (Cập nhật kết quả):** Nếu `len > max_len`, cập nhật lại vị trí kết thúc (`end = index`) và độ dài lớn nhất (`max_length = len`), đồng thời đặt lại `len = 1` để tiếp tục xét mảng con mới.
3. Từ vị trí kết thúc `end` và độ dài `max_length`, suy ra vị trí bắt đầu là `start = end - max_length + 1`.

---

## 3. Giải thích code hàm `find_subarr`

- **Cấu trúc dữ liệu `index_bitonic`:** Dùng để lưu 2 thông tin kết quả trả về là độ dài lớn nhất (`max_length`) và chỉ số kết thúc (`end`) của mảng con bitonic dài nhất.
- **Hàm `index_bitonic* find_subarr(int* arr, int n, index_bitonic* A)`:**
  - Nhận vào mảng số nguyên `arr`, số lượng phần tử `n`, và con trỏ struct `A` đã được cấp phát bộ nhớ.
  - Sử dụng vòng lặp `while (index < n - 1)` lớn bao ngoài, bên trong gồm 3 vòng lặp `while` nhỏ liên tiếp nhau:
    1. Vòng lặp 1 đếm độ dài nhánh tăng dần (sử dụng con trỏ `*(arr + index)` tương đương `arr[index]`).
    2. Vòng lặp 2 đếm tiếp độ dài nhánh giảm dần ngay sau nhánh tăng.
    3. Vòng lặp 3 bỏ qua các phần tử trùng nhau liên tiếp.
  - Khối lệnh `if (len > max_len)` cập nhật lại thông số tốt nhất vào struct `A` và reset biến đếm `len`.
  - Cuối cùng, hàm trả về con trỏ `A` để hàm `main` in ra khoảng chỉ số `[start : end]`.



---

## 4. Test Cases & Output

### Test Case 1: 
**Input:**
```text
8
3 5 8 4 5 9 10 8
```
**Output:**
```text
[3 : 7]
```

---

### Test Case 2:
**Input:**
```text
5
1 2 3 4 5
```
**Output:**
```text
[0 : 4]
```


---

### Test Case 3: Mảng chỉ giảm dần 
**Input:**
```text
6
10 8 6 4 2 1
```
**Output:**
```text
[0 : 5]
```
