# Exercise 4: Bit Hacks — Part 4 (Playing with Letters of English Alphabet)

## 1. Đề bài

> **Binary — 4. Bit Hacks — Part 4 (Playing with letters of English alphabet)**
>
> Given an English alphabet character `ch`, perform four operations using bitwise hacks:
> 1. Convert `ch` to lowercase.
> 2. Convert `ch` to uppercase.
> 3. Invert the case of `ch`.
> 4. Find the 1-based position of `ch` in the English alphabet (`1` to `26`).

* **Input:**
  * Line 1: A single English letter `ch` (`'A'..'Z'` or `'a'..'z'`).
* **Output:** Print the lowercase form, uppercase form, inverted-case form, and 1-based alphabet position on four separate lines.

---

## 2. Ý tưởng thuật toán

Trong bảng mã ASCII, chữ hoa (`'A'` = `65` = `01000001`) và chữ thường (`'a'` = `97` = `01100001`) chỉ khác nhau duy nhất ở **bit thứ 5** (giá trị `32`, trùng với ký tự khoảng trắng `' '`). Mọi thao tác đều chạy trong $O(1)$ thời gian và $O(1)$ không gian:

1. **Đổi sang chữ thường (`ch | ' '`):** Bật bit `32` lên `1`.
2. **Đổi sang chữ hoa (`ch & '_'`):** Ký tự `'_'` có mã `95` (`01011111`), phép `AND` sẽ tắt bit `32` về `0`.
3. **Đảo hoa ↔ thường (`ch ^ ' '`):** Đảo trạng thái bit `32`.
4. **Tìm vị trí trong bảng chữ cái (`ch & 31`):** Giữ lại 5 bit thấp nhất (`31` = `00011111`) cho ra trực tiếp thứ tự từ `1` (`A`/`a`) đến `26` (`Z`/`z`).

---

## 3. Giải thích các hàm trong code

* **`to_lower(char ch)`**: Chuyển ký tự `ch` thành chữ thường bằng `ch | ' '`.
* **`to_upper(char ch)`**: Chuyển ký tự `ch` thành chữ hoa bằng `ch & '_'`.
* **`invert_case(char ch)`**: Đảo chữ hoa thành chữ thường và ngược lại bằng `ch ^ ' '`.
* **`letter_position(char ch)`**: Trả về vị trí của `ch` trong bảng chữ cái tiếng Anh bằng `ch & 31`.
* **`main()`**: Đọc ký tự `ch`, gọi lần lượt 4 hàm và in kết quả.

---

## 4. Test Cases & Output

*(Định dạng Input: một chữ cái tiếng Anh `ch`).*

### Test Case 1:
* **Input:**
```text
A
```
* **Output:**
```text
Lower: a
Upper: A
Invert: a
Position: 1
```

### Test Case 2:
* **Input:**
```text
g
```
* **Output:**
```text
Lower: g
Upper: G
Invert: G
Position: 7
```

### Test Case 3:
* **Input:**
```text
Z
```
* **Output:**
```text
Lower: z
Upper: Z
Invert: z
Position: 26
```
