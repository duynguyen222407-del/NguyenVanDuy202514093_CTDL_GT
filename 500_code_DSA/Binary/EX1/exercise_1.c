#include<stdio.h>

int is_odd(int x){
    return x & 1;
}

int has_opposite_signs(int x, int y){
    return (x ^ y) < 0;
}

int add_one(int x){
    return -~x;
}

void swap_xor(int* x, int* y){
    if (*x != *y){
        *x = *x ^ *y;
        *y = *x ^ *y;
        *x = *x ^ *y;
    }
}

int main(){
    int x, y;
    scanf("%d %d", &x, &y);
    if (is_odd(x)) printf("Parity: Odd\n");
    else printf("Parity: Even\n");
    if (has_opposite_signs(x, y)) printf("Opposite signs: True\n");
    else printf("Opposite signs: False\n");
    printf("Add one: %d\n", add_one(x));
    swap_xor(&x, &y);
    printf("After swap: %d %d", x, y);
    return 0;
}
