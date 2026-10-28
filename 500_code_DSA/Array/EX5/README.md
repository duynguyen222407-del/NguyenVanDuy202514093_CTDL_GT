# Find the Duplicate Element

## 1: Đề bài (Problem Statement)
**Find the duplicate element in a limited range array**.
Given a limited range array of size `n` containing elements between 1 and `n-1` with one element repeating, find the duplicate number in it without using any extra space.

## 2: Thuật toán (Algorithm)
Thuật toán giải quyết bài toán dựa trên tính chất của mảng đã sắp xếp:
1. **Sắp xếp mảng:** Sử dụng thuật toán Merge Sort để sắp xếp mảng theo thứ tự tăng dần.
2. **Tìm phần tử trùng lặp:** Khi mảng đã được sắp xếp, các phần tử có giá trị giống nhau sẽ đứng cạnh nhau. Do đó, ta chỉ cần duyệt qua mảng và kiểm tra xem có hai phần tử nào đứng liền kề mà bằng nhau không. Nếu có, đó chính là kết quả cần tìm.

## 3: Code
* `#include "sort_arr.h"`: Sử dụng thư viện tự viết (chứa hàm `merge_sort`) để sử dụng lại code sắp xếp.
* Lấy input: Nhập số lượng phần tử `num_element` và đọc các giá trị vào mảng `arr`.
* `merge_sort(arr, 0, num_element - 1);`: Gọi hàm để sắp xếp mảng từ vị trí `0` đến vị trí cuối cùng `num_element - 1`.
* Vòng lặp `for`: Duyệt từ đầu đến phần tử kế cuối (`num_element - 1`) để tránh lỗi tràn mảng khi gọi `arr[i + 1]`.
* `if (arr[i] == arr[i + 1])`: Nếu tìm thấy 2 phần tử liền kề giống nhau, in phần tử đó ra màn hình và gọi `break` để thoát vòng lặp ngay lập tức, kết thúc chương trình.

## 4: Test cases & Output

**Test case 1:**
* **Input:**
  ```text
  5
  1 3 4 2 4
  ```
* **Output:**
  ```text
  4
  ```

**Test case 2:**
* **Input:**
  ```text
  6
  2 1 5 2 3 4
  ```
* **Output:**
  ```text
  2
  ```

**Test case 3:**
* **Input:**
  ```text
  4
  1 3 2 1
  ```
* **Output:**
  ```text
  1
  ```