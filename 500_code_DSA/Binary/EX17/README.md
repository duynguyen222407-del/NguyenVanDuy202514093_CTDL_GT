# Exercise 17: Find odd occurring element in an array in single traversal

## 1. Đề bài

> **Binary — 17. Find odd occurring element in an array in single traversal**
>
> Given an integer array in which every element occurs an even number of times except for one element that occurs an odd number of times, find that odd occurring element in a single traversal using constant extra space.

* **Input:**
  * Line 1: An integer $n$, representing the number of elements in the array.
  * Line 2: $n$ integers of the array.
* **Output:** Print the single element that occurs an odd number of times.

---

## 2. Ý tưởng thuật toán

Ta tận dụng tính chất giao hoán, kết hợp và tự triệt tiêu của phép `XOR`:

* $a \oplus a = 0$
* $a \oplus 0 = a$

Duyệt mảng đúng một lần và thực hiện `result ^= arr[i]` cho mọi phần tử. Tất cả các phần tử xuất hiện chẵn lần sẽ tự triệt tiêu về `0`, chỉ còn lại duy nhất phần tử xuất hiện lẻ lần.

* **Độ phức tạp:** Thời gian $O(n)$, không gian phụ $O(1)$.

---

## 3. Giải thích các hàm trong code

* **`find_odd_occurring(int arr[], int num_element)`**: Khởi tạo `result = 0`, duyệt mảng một lượt để `XOR` toàn bộ phần tử vào `result` và trả về kết quả.
* **`main()`**: Đọc số phần tử `num_element` và mảng `arr`, gọi `find_odd_occurring(arr, num_element)` và in ra màn hình.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 gồm $n$ số nguyên của mảng).*

### Test Case 1:
* **Input:**
```text
9
4 3 6 2 6 4 2 3 4
```
* **Output:**
```text
4
```

### Test Case 2:
* **Input:**
```text
5
-7 12 -7 12 -7
```
* **Output:**
```text
-7
```

### Test Case 3:
* **Input:**
```text
1
42
```
* **Output:**
```text
42
```
