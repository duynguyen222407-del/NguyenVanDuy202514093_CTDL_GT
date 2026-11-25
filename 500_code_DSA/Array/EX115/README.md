# Exercise 115: Segregate Positive and Negative Integers in Linear Time

## 1. Đề bài

> **Array — 115. Segregate positive and negative integers in linear time**
>
> Given an array of positive and negative integers, segregate them in linear time and constant space. The output should print all negative numbers, followed by all positive numbers.

* **Input:**
  * Line 1: An integer $n$, representing the number of elements in the array.
  * Line 2: $n$ integers of the array.
* **Output:** Print the segregated array with all negative integers appearing before all non-negative integers.

---

## 2. Ý tưởng thuật toán

Sử dụng ý tưởng **phân hoạch (Partition)** với chốt `0` và con trỏ `p_index`, đạt độ phức tạp thời gian $O(n)$ và không gian $O(1)$:

1. Khởi tạo `p_index = 0` để đánh dấu vị trí tiếp theo dành cho các phần tử âm ở đầu mảng.
2. Duyệt `i` từ `0` đến `num_element - 1`:
   * Nếu `arr[i] < 0`: Hoán đổi `arr[i]` với `arr[p_index]` rồi tăng `p_index += 1`.
   * Nếu `arr[i] >= 0`: Giữ nguyên và chuyển sang phần tử tiếp theo.
3. Khi kết thúc vòng lặp, toàn bộ các phần tử âm nằm trong đoạn `[0 ... p_index - 1]`, còn các phần tử không âm nằm từ `p_index` đến `num_element - 1`.

---

## 3. Giải thích các hàm trong code

* **`swap(int arr[], int i, int j)`**: Hoán đổi hai phần tử tại vị trí `i` và `j` trong mảng `arr` bằng biến tạm `tmp`.
* **`partition_arr(int arr[], int num_element)`**: Duyệt qua toàn bộ mảng với biến `p_index = 0`, mỗi khi gặp phần tử nhỏ hơn `0` thì đưa về vị trí `p_index` và tăng `p_index` lên `1`.
* **`main()`**: Đọc số phần tử `num_element` và mảng đầu vào `arr`, gọi `partition_arr(arr, num_element)` rồi in kết quả ra màn hình.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 gồm $n$ số nguyên của mảng).*

### Test Case 1:
* **Input:**
```text
8
9 -3 5 -2 -8 -6 1 3
```
* **Output:**
```text
-3 -2 -8 -6 5 9 1 3 
```

### Test Case 2:
* **Input:**
```text
5
4 2 -1 7 -5
```
* **Output:**
```text
-1 -5 4 7 2 
```

### Test Case 3:
* **Input:**
```text
4
-4 -1 -9 -2
```
* **Output:**
```text
-4 -1 -9 -2 
```
