# Exercise 52: Find the Odd Occurring Element in an Array in a Single Traversal

## 1. Đề bài

> **Array — 52. Find odd occurring element in an array in single traversal**
>
> Given an integer array, duplicates are present in it in a way that all duplicates appear an even number of times except one which appears an odd number of times. Find that odd appearing element in linear time and without using any extra memory.

* **Input:**
  * Line 1: An integer $n$, representing the number of elements in the array.
  * Line 2: $n$ integers where every element appears an even number of times except one element.
* **Output:** Print the element that occurs an odd number of times.

---

## 2. Ý tưởng thuật toán

Bài toán sử dụng phép toán thao tác bit **XOR (`^`)** để giải trong một lần duyệt duy nhất với độ phức tạp thời gian $O(n)$ và không gian $O(1)$:

* Phép XOR có hai tính chất quan trọng:
  * $x \oplus x = 0$ (hai số giống nhau XOR với nhau sẽ tự triệt tiêu về `0`).
  * $x \oplus 0 = x$ (mọi số XOR với `0` đều giữ nguyên giá trị).
* Phép XOR còn có tính giao hoán và kết hợp, nên khi lấy `result = 0` và XOR lần lượt với tất cả phần tử trong mảng, mọi phần tử xuất hiện số chẵn lần sẽ triệt tiêu lẫn nhau về `0`, chỉ còn lại đúng phần tử xuất hiện số lẻ lần.

---

## 3. Giải thích các hàm trong code

* **`find_odd_element(int arr[], int n)`**: Khởi tạo `result = 0`, duyệt một vòng `for` từ `0` đến `n - 1` và cập nhật `result = result ^ arr[i]`, sau đó trả về `result`.
* **`main()`**: Đọc số phần tử `num_element` và mảng đầu vào `arr`, gọi `find_odd_element(arr, num_element)` rồi in kết quả ra màn hình.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 gồm $n$ số nguyên của mảng).*

### Test Case 1:
* **Input:**
```text
11
4 3 6 2 6 4 2 3 4 3 3
```
* **Output:**
```text
4
```

### Test Case 2:
* **Input:**
```text
7
1 2 3 2 3 1 9
```
* **Output:**
```text
9
```

### Test Case 3:
* **Input:**
```text
5
-5 8 -5 8 -5
```
* **Output:**
```text
-5
```
