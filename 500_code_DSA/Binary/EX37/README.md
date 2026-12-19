# Exercise 37: Find all odd occurring elements in an array having limited range of elements

## 1. Đề bài

> **Binary — 37. Find all odd occurring elements in an array having limited range of elements**
>
> Given an integer array whose elements lie in a limited range `[0, 63]`, find all elements that occur an odd number of times in $O(n)$ time and $O(1)$ space using a bitmask.

* **Input:**
  * Line 1: An integer $n$, representing the number of elements in the array.
  * Line 2: $n$ integers in the range `[0, 63]`.
* **Output:** Print all odd occurring elements in ascending order separated by spaces, or `None` if every element occurs an even number of times.

---

## 2. Ý tưởng thuật toán

Vì mọi phần tử đều thuộc đoạn nhỏ `[0, 63]`, ta dùng duy nhất một biến mặt nạ bit 64-bit `uint64_t mask = 0ULL` để theo dõi tính chẵn lẻ số lần xuất hiện của từng giá trị:

1. Duyệt từng phần tử `arr[i]` trong mảng và đảo bit tương ứng bằng `mask ^= (1ULL << arr[i])`:
   * Nếu giá trị xuất hiện chẵn lần, bit đó bị đảo chẵn lần nên quay về `0`.
   * Nếu giá trị xuất hiện lẻ lần, bit đó bị đảo lẻ lần nên kết thúc ở `1`.
2. Nếu `mask == 0ULL`, không có phần tử nào xuất hiện lẻ lần (in `None`).
3. Ngược lại, duyệt `val` từ `0` đến `63`; bất kỳ vị trí nào có `(mask >> val) & 1ULL` bằng `1` đều là phần tử xuất hiện lẻ lần, đồng thời tự động được in ra theo thứ tự tăng dần và không bị lặp.

* **Độ phức tạp:** Thời gian $O(n)$ (cộng vòng lặp hằng số 64 bước), không gian phụ $O(1)$.

---

## 3. Giải thích các hàm trong code

* **`find_all_odd(int arr[], int num_element)`**: Dùng `uint64_t mask` để đảo bit cho từng phần tử `arr[i]`, sau đó quét 64 bit của `mask` để in mọi phần tử xuất hiện lẻ lần theo thứ tự tăng dần (hoặc `None` nếu không có).
* **`main()`**: Đọc số phần tử `num_element` và mảng `arr`, rồi gọi `find_all_odd(arr, num_element)`.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 gồm $n$ số nguyên trong đoạn $[0, 63]$).*

### Test Case 1:
* **Input:**
```text
11
5 8 2 5 8 2 8 5 1 8 2
```
* **Output:**
```text
1 2 5
```

### Test Case 2:
* **Input:**
```text
6
0 63 0 15 63 63
```
* **Output:**
```text
15 63
```

### Test Case 3:
* **Input:**
```text
4
4 9 4 9
```
* **Output:**
```text
None
```
