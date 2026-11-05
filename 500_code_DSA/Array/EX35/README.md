# Exercise 35: Trapping Rain Water within given set of bars

## 1. Đề bài

> **Array — 35. Trapping Rain Water within given set of bars**
>
> Given `n` non-negative integers representing an elevation map where the width of each bar is `1`, compute the total amount of rainwater that can be trapped between the bars after raining.

* **Input:**
  * Line 1: An integer $n$, the number of bars.
  * Line 2: $n$ non-negative integers representing the height of each bar.
* **Output:** Print a single integer representing the total units of water trapped.

---

## 2. Ý tưởng thuật toán

Lượng nước đọng tại mỗi cột `i` bằng `min(max_trái, max_phải) - arr[i]`. Ta dùng kỹ thuật **Hai con trỏ (Two Pointers)** từ hai đầu mảng vào giữa để tính trực tiếp với độ phức tạp thời gian $O(n)$ và không gian $O(1)$:

1. Khởi tạo `left = 0`, `right = n - 1`, `max_left = arr[0]`, `max_right = arr[n - 1]`, `water = 0`.
2. Khi `left < right`:
   * Nếu `max_left <= max_right`: mức nước giới hạn ở phía bên trái nhỏ hơn hoặc bằng phía bên phải, nên tăng `left`. Nếu `arr[left] > max_left` thì cập nhật `max_left`, ngược lại cộng `max_left - arr[left]` vào `water`.
   * Ngược lại (`max_left > max_right`): giảm `right`. Nếu `arr[right] > max_right` thì cập nhật `max_right`, ngược lại cộng `max_right - arr[right]` vào `water`.
3. Trả về tổng `water` thu được.

---

## 3. Giải thích các hàm trong code

* **`trap_rain_water(int arr[], int num_element)`**: Sử dụng hai con trỏ `left`, `right` cùng hai biên cao nhất `max_left`, `max_right` để tính và trả về tổng lượng nước đọng.
* **`main()`**: Đọc số lượng cột và mảng chiều cao, gọi `trap_rain_water` rồi in kết quả.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 gồm $n$ số nguyên không âm là chiều cao các cột).*

### Test Case 1:
* **Input:**
```text
10
7 0 4 2 5 0 6 4 0 5
```
* **Output:**
```text
25
```

### Test Case 2:
* **Input:**
```text
12
0 1 0 2 1 0 1 3 2 1 2 1
```
* **Output:**
```text
6
```

### Test Case 3:
* **Input:**
```text
4
1 2 3 4
```
* **Output:**
```text
0
```
