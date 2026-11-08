#include<stdio.h>

unsigned int turn_off_kth_bit(unsigned int n, int k){
    return n & ~(1U << (k - 1));
}

unsigned int turn_on_kth_bit(unsigned int n, int k){
    return n | (1U << (k - 1));
}

int is_kth_bit_set(unsigned int n, int k){
    return (n & (1U << (k - 1))) != 0;
}

unsigned int toggle_kth_bit(unsigned int n, int k){
    return n ^ (1U << (k - 1));
}

int main(){
    unsigned int n;
    int k;
    scanf("%u %d", &n, &k);
    printf("Turn off: %u\n", turn_off_kth_bit(n, k));
    printf("Turn on: %u\n", turn_on_kth_bit(n, k));
    printf("Is set: %d\n", is_kth_bit_set(n, k));
    printf("Toggle: %u", toggle_kth_bit(n, k));
    return 0;
}
