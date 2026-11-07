# Exercise 43: Find Triplet with given sum in an array

## 1. Đề bài
> **Array — 43. Find Triplet with given sum in an array**

*(Tìm các bộ ba số trong mảng sao cho tổng của chúng bằng một giá trị `target` cho trước).*

---

## 2. Ý tưởng thuật toán
Thay vì dùng 3 vòng lặp lồng nhau với độ phức tạp $O(n^3)$, bài toán được tối ưu xuống **$O(n^2)$** bằng kỹ thuật **Sắp xếp (Merge Sort) kết hợp Hai con trỏ (Two Pointers)**:

1. **Sắp xếp mảng tăng dần:** Sử dụng thuật toán `merge_sort` với độ phức tạp $O(n \log n)$ để sắp xếp mảng đầu vào. Việc sắp xếp giúp dễ dàng điều chỉnh tổng và bỏ qua các phần tử trùng lặp.
2. **Cố định phần tử thứ nhất:** Duyệt từng phần tử `arr[i]` làm số đầu tiên của bộ ba. Khi đó, bài toán quy về tìm cặp hai số trong đoạn `[i + 1, n - 1]` có tổng bằng `tmp = target - arr[i]`.
3. **Dùng hai con trỏ tìm 2 phần tử còn lại:**
   * Đặt `left = i + 1` (đầu đoạn) và `right = n - 1` (cuối đoạn).
   * Nếu `arr[left] + arr[right] == tmp`: Ghi nhận bộ ba `(arr[i], arr[left], arr[right])`, đồng thời dịch `left++` và `right--` để tiếp tục tìm các cặp khác.
   * Nếu `arr[left] + arr[right] < tmp`: Cần tăng tổng nên dịch `left++`.
   * Nếu `arr[left] + arr[right] > tmp`: Cần giảm tổng nên dịch `right--`.
4. **Tránh trùng lặp:** Nếu `arr[i] == arr[i - 1]` (với `i > 0`), bỏ qua bước lặp hiện tại để không in lặp lại bộ ba đã xét.


---

## 3. Mô tả code — Hàm `find_Triplet`


* **Tham số đầu vào:**
  * `int *arr`: Con trỏ trỏ tới mảng số nguyên.
  * `int n`: Số lượng phần tử của mảng.
  * `int target`: Giá trị tổng mục tiêu cần tìm.
* **Luồng hoạt động:**
  * Gọi `merge_sort(arr, 0, n - 1)` (từ thư viện tự định nghĩa `../../SORT_ARR/sort_arr.h`) để sắp xếp mảng tăng dần.
  * Vòng lặp `for` cố định phần tử thứ nhất `*(arr + i)`. Câu lệnh `if (i > 0 && *(arr+i) == *(arr + i - 1)) continue;` bỏ qua các giá trị trùng nhau ở vị trí đầu tiên.
  * Tính phần tổng còn thiếu `tmp = target - *(arr + i)` và khởi tạo hai chỉ số `left = i + 1`, `right = n - 1`.
  * Vòng lặp `while (left < right)` kiểm tra tổng `*(arr + left) + *(arr + right)` với `tmp`, in ra bộ ba thỏa mãn và thu hẹp khoảng `[left, right]` cho đến khi hai con trỏ gặp nhau.

---

## 4. Test Cases

*(Định dạng Input theo hàm `main`: dòng 1 là `target`, dòng 2 là số phần tử `n`, dòng 3 là `n` phần tử của mảng).*

### Test Case 1: 
* **Input:**
```text
0
6
-1 0 1 2 -1 -4
```
* **Output:**
```text
-1 -1 2
-1 0 1
```

### Test Case 2: 
* **Input:**
```text
10
7
2 7 4 0 9 5 1
```
* **Output:**
```text
0 1 9
1 2 7
1 4 5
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
(Không có đầu ra)
```