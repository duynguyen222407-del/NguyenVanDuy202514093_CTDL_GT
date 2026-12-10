#include<stdio.h>

unsigned int left_rotate(unsigned int n, int k){
    k = k % 32;
    if (k == 0) return n;
    return (n << k) | (n >> (32 - k));
}

unsigned int right_rotate(unsigned int n, int k){
    k = k % 32;
    if (k == 0) return n;
    return (n >> k) | (n << (32 - k));
}

int main(){
    unsigned int n;
    int k;
    scanf("%u %d", &n, &k);
    printf("Left: %u\nRight: %u", left_rotate(n, k), right_rotate(n, k));
    return 0;
}
