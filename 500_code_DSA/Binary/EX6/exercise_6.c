#include<stdio.h>

int is_power_of_four(unsigned int n){
    return (n != 0U) && ((n & (n - 1U)) == 0U) && ((n & 0x55555555U) != 0U);
}

int is_power_of_eight(unsigned int n){
    return (n != 0U) && ((n & (n - 1U)) == 0U) && ((n & 0x49249249U) != 0U);
}

int log2_floor(unsigned int n){
    if (n == 0U){
        return -1;
    }
    int result = 0;
    while (n >>= 1){
        result++;
    }
    return result;
}

unsigned int swap_adjacent_bits(unsigned int n){
    return ((n & 0xAAAAAAAAU) >> 1) | ((n & 0x55555555U) << 1);
}

int main(){
    unsigned int n;
    scanf("%u", &n);
    if (is_power_of_four(n)){
        printf("Power of 4: True\n");
    }
    else{
        printf("Power of 4: False\n");
    }
    if (is_power_of_eight(n)){
        printf("Power of 8: True\n");
    }
    else{
        printf("Power of 8: False\n");
    }
    printf("Floor log2: %d\n", log2_floor(n));
    printf("Swap adjacent bits: %u", swap_adjacent_bits(n));
    return 0;
}
