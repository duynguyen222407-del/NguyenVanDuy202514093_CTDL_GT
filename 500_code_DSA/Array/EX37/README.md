# Exercise 37: Longest Decreasing Subsequence Problem

## 1. Đề bài

> **Array — 37. Longest Decreasing Subsequence Problem**
>
> Given an integer array, find the length of the longest strictly decreasing subsequence (LDS) and print one such subsequence.

* **Input:**
  * Line 1: An integer $n$, the number of elements in the array.
  * Line 2: $n$ integers of the array.
* **Output:**
  * Line 1: `Length: <max_len>`
  * Line 2: `LDS: <elements of the longest decreasing subsequence>`

---

## 2. Ý tưởng thuật toán

Áp dụng **Quy hoạch động (Dynamic Programming)** kết hợp truy vết với độ phức tạp thời gian $O(n^2)$ và không gian $O(n)$:

1. Gọi `dp[i]` là độ dài dãy con giảm dần nghiêm ngặt dài nhất kết thúc tại chỉ số `i`, và `parent[i]` là chỉ số phần tử đứng ngay trước `i` trong dãy con đó (khởi tạo `dp[i] = 1`, `parent[i] = -1`).
2. Với mỗi `i` từ `1` đến `n - 1`, duyệt mọi `j` từ `0` đến `i - 1`:
   * Nếu `arr[j] > arr[i]` và `dp[j] + 1 > dp[i]`, cập nhật `dp[i] = dp[j] + 1` và `parent[i] = j`.
3. Lưu lại chỉ số `max_idx` đạt `dp[max_idx]` lớn nhất, sau đó truy ngược theo mảng `parent` để dựng lại đầy đủ dãy con giảm dài nhất theo đúng thứ tự xuất hiện ban đầu.

---

## 3. Giải thích các hàm trong code

* **`find_lds(int arr[], int num_element)`**: Tính bảng quy hoạch động `dp` và mảng truy vết `parent`, khôi phục dãy con giảm dần dài nhất rồi in độ dài cùng các phần tử của dãy con.
* **`main()`**: Đọc số phần tử và mảng đầu vào, gọi `find_lds`.

---

## 4. Test Cases & Output

*(Định dạng Input: dòng 1 là số phần tử $n$, dòng 2 gồm $n$ số nguyên).*

### Test Case 1:
* **Input:**
```text
16
0 8 4 12 2 10 6 14 1 9 5 13 3 11 7 15
```
* **Output:**
```text
Length: 5
LDS: 12 10 6 5 3
```

### Test Case 2:
* **Input:**
```text
6
10 8 6 4 2 0
```
* **Output:**
```text
Length: 6
LDS: 10 8 6 4 2 0
```

### Test Case 3:
* **Input:**
```text
5
1 2 3 4 5
```
* **Output:**
```text
Length: 1
LDS: 1
```
