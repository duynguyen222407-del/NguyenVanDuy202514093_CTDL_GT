# Exercise 40: Find minimum platforms needed in the station so to avoid any delay in arrival of any train

## 1. Đề bài

> **Array — 40. Find minimum platforms needed in the station so to avoid any delay in arrival of any train**
>
> Given the arrival and departure times of `n` trains at a railway station (as integers in 24-hour `HHMM` format), find the minimum number of platforms required so that no train has to wait. If a train arrives at the exact same time another train departs (`arrival <= departure`), a separate platform is required.

* **Input:**
  * Line 1: An integer $n$, the number of trains.
  * Line 2: $n$ integers representing arrival times of the trains.
  * Line 3: $n$ integers representing departure times of the trains.
* **Output:** Print a single integer representing the minimum number of platforms needed.

---

## 2. Ý tưởng thuật toán

Sử dụng phương pháp **Sắp xếp kết hợp Hai con trỏ (Sorting + Two Pointers / Event Sweep)** với độ phức tạp thời gian $O(n \log n)$ và không gian $O(n)$ (cho mảng tạm trong Merge Sort):

1. Sắp xếp riêng hai mảng `arrival[]` và `departure[]` theo thứ tự thời gian tăng dần.
2. Duyệt theo dòng thời gian bằng hai con trỏ `i` (chuyến đến tiếp theo) và `j` (chuyến đi tiếp theo), giữ biến `count` là số tàu đang có mặt tại ga:
   * Nếu `arrival[i] <= departure[j]`: có thêm một tàu đến trước (hoặc đúng lúc) tàu rời ga, nên tăng `count`, cập nhật `platforms = max(platforms, count)`, và tăng `i`.
   * Ngược lại (`arrival[i] > departure[j]`): một tàu đã rời ga trước khi tàu mới đến, nên giảm `count` và tăng `j`.
3. Giá trị lớn nhất `platforms` của `count` trong suốt quá trình duyệt chính là số sân ga tối thiểu cần thiết.

---

## 3. Giải thích các hàm trong code

* **`merge(int arr[], int left, int mid, int right)`**: Trộn hai nửa mảng con đã sắp xếp `[left..mid]` và `[mid+1..right]` thành một đoạn tăng dần.
* **`merge_sort(int arr[], int left, int right)`**: Sắp xếp mảng tăng dần bằng thuật toán Merge Sort $O(n \log n)$.
* **`find_min_platforms(int arrival[], int departure[], int num_element)`**: Sắp xếp giờ đến và giờ đi rồi quét bằng hai con trỏ để tính và trả về số sân ga tối thiểu.
* **`main()`**: Đọc số chuyến tàu, mảng giờ đến và mảng giờ đi, gọi `find_min_platforms` và in kết quả.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số chuyến tàu $n$, dòng 2 là giờ đến, dòng 3 là giờ đi theo dạng số nguyên).*

### Test Case 1:
* **Input:**
```text
6
900 940 950 1100 1500 1800
910 1200 1120 1130 1900 2000
```
* **Output:**
```text
3
```

### Test Case 2:
* **Input:**
```text
3
900 1100 1235
1000 1200 1240
```
* **Output:**
```text
1
```

### Test Case 3:
* **Input:**
```text
4
100 200 200 300
200 300 400 500
```
* **Output:**
```text
3
```
