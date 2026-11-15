# Exercise 68: Find a Triplet having Maximum Product in an Array

## 1. Đề bài

> **Array — 68. Find a Triplet having Maximum Product in an Array**
>
> Given an integer array, find a triplet of elements having the maximum product and print both the triplet and the maximum product.

* **Input:**
  * Line 1: An integer $n$, representing the number of elements in the array.
  * Line 2: $n$ integers of the array.
* **Output:** Print `Triplet: a b c` on line 1 and `Max product: <product>` on line 2, or `No triplet exists` if $n < 3$.

---

## 2. Ý tưởng thuật toán

Tích lớn nhất của 3 số bất kỳ trong mảng chỉ có thể rơi vào một trong hai khả năng:
1. **Tích của 3 số lớn nhất:** $\text{max}_1 \times \text{max}_2 \times \text{max}_3$.
2. **Tích của 2 số nhỏ nhất (có thể cùng âm) và số lớn nhất:** $\text{min}_1 \times \text{min}_2 \times \text{max}_1$.

Ta chỉ cần duyệt mảng đúng **một lần** để cập nhật đồng thời `max1 >= max2 >= max3` và `min1 <= min2` (dùng kiểu `long long` để tránh tràn số khi nhân ba số nguyên 32-bit), sau đó so sánh hai tích và chọn bộ ba lớn hơn.

* **Độ phức tạp thời gian:** $O(n)$.
* **Độ phức tạp không gian:** $O(1)$.

---

## 3. Giải thích các hàm trong code

* **`find_max_product_triplet(int arr[], int num_element)`**: Duyệt một lượt tìm 3 phần tử lớn nhất và 2 phần tử nhỏ nhất, tính hai tích ứng viên `prod1` và `prod2`, rồi in ra bộ ba đạt tích cực đại cùng giá trị tích.
* **`main()`**: Đọc `num_element` và mảng `arr`, kiểm tra $n \ge 3$ rồi gọi `find_max_product_triplet`.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 gồm $n$ số nguyên).*

### Test Case 1:
* **Input:**
```text
5
-4 1 -8 9 6
```
* **Output:**
```text
Triplet: -8 -4 9
Max product: 288
```

### Test Case 2:
* **Input:**
```text
5
1 7 2 -2 5
```
* **Output:**
```text
Triplet: 7 5 2
Max product: 70
```

### Test Case 3:
* **Input:**
```text
4
-5 -4 -3 -2
```
* **Output:**
```text
Triplet: -2 -3 -4
Max product: -24
```
