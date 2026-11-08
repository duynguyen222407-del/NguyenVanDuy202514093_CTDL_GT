#include<stdio.h>

unsigned int unset_rightmost_set_bit(unsigned int n){
    return n & (n - 1U);
}

int is_power_of_two(unsigned int n){
    return (n != 0U) && ((n & (n - 1U)) == 0U);
}

int rightmost_set_bit_pos(unsigned int n){
    if (n == 0U){
        return 0;
    }
    unsigned int isolated = n & (~n + 1U);
    int pos = 0;
    while (isolated){
        isolated >>= 1;
        pos++;
    }
    return pos;
}

int find_parity(unsigned int n){
    int parity = 0;
    while (n){
        parity ^= 1;
        n = n & (n - 1U);
    }
    return parity;
}

int main(){
    unsigned int n;
    scanf("%u", &n);
    printf("Unset rightmost: %u\n", unset_rightmost_set_bit(n));
    if (is_power_of_two(n)){
        printf("Power of 2: True\n");
    }
    else{
        printf("Power of 2: False\n");
    }
    printf("Rightmost position: %d\n", rightmost_set_bit_pos(n));
    if (find_parity(n)){
        printf("Parity: Odd");
    }
    else{
        printf("Parity: Even");
    }
    return 0;
}
