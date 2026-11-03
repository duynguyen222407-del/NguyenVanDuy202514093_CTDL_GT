# Exercise 34: Maximum Profit Earned by Buying and Selling Shares Any Number of Times

## 1. Đề bài

> **Array — 34. Maximum profit earned by buying and selling shares any number of times**
>
> Given a list containing future predictions of share prices, find the maximum profit earned by buying and selling shares any number of times with the constraint that a new transaction can only start after the previous transaction is complete.

* **Input:**
  * Line 1: An integer $n$, representing the number of days.
  * Line 2: $n$ integers representing the share price on each day.
* **Output:** Print a single integer representing the maximum profit that can be earned.

---

## 2. Ý tưởng thuật toán

Bài toán sử dụng chiến lược **Tham lam (Greedy)** trong một lần duyệt với độ phức tạp thời gian $O(n)$ và không gian $O(1)$:

1. Vì được phép mua và bán nhiều lần (nhưng không chồng chéo), mọi đoạn tăng giá liên tiếp từ ngày `i - 1` sang ngày `i` đều đóng góp trực tiếp vào lợi nhuận tối đa.
2. Khởi tạo `profit = 0`.
3. Duyệt `i` từ `1` đến `n - 1`: nếu `arr[i] > arr[i - 1]` thì cộng thêm `arr[i] - arr[i - 1]` vào `profit`.
4. Trả về tổng lợi nhuận `profit`.

---

## 3. Giải thích các hàm trong code

* **`find_max_profit(int arr[], int num_element)`**: Duyệt qua mảng giá cổ phiếu, cộng dồn mọi chênh lệch dương `arr[i] - arr[i - 1]` vào biến `profit` và trả về kết quả.
* **`main()`**: Đọc số lượng phần tử `num_element` và mảng giá `arr`, gọi `find_max_profit(arr, num_element)` rồi in ra lợi nhuận lớn nhất.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 gồm $n$ số nguyên biểu diễn giá cổ phiếu từng ngày).*

### Test Case 1:
* **Input:**
```text
8
1 5 2 3 7 6 4 5
```
* **Output:**
```text
10
```

### Test Case 2:
* **Input:**
```text
6
10 8 6 5 4 2
```
* **Output:**
```text
0
```

### Test Case 3:
* **Input:**
```text
5
1 2 3 4 5
```
* **Output:**
```text
4
```
