#include<stdio.h>

unsigned int swap_adjacent_bits(unsigned int n){
    return ((n & 0xAAAAAAAAU) >> 1) | ((n & 0x55555555U) << 1);
}

int main(){
    unsigned int n;
    scanf("%u", &n);
    unsigned int result = swap_adjacent_bits(n);
    printf("%u", result);
    return 0;
}
