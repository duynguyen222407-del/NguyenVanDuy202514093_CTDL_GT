#include<stdio.h>

unsigned int swap_bits(unsigned int n, int p, int q){
    if (((n >> p) & 1U) != ((n >> q) & 1U)){
        n = n ^ ((1U << p) | (1U << q));
    }
    return n;
}

int main(){
    unsigned int n;
    int p, q;
    scanf("%u %d %d", &n, &p, &q);
    unsigned int result = swap_bits(n, p, q);
    printf("%u", result);
    return 0;
}
