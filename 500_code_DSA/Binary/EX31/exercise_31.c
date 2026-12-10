#include<stdio.h>

void build_reverse_table(unsigned int table[]){
    table[0] = 0U;
    for (int i = 1; i < 256; i++){
        table[i] = (table[i >> 1] >> 1) | (((unsigned int)(i & 1)) << 7);
    }
}

unsigned int reverse_bits(unsigned int n, unsigned int table[]){
    return (table[n & 0xFFU] << 24) |
           (table[(n >> 8) & 0xFFU] << 16) |
           (table[(n >> 16) & 0xFFU] << 8) |
           (table[(n >> 24) & 0xFFU]);
}

int main(){
    unsigned int table[256];
    build_reverse_table(table);
    unsigned int n;
    scanf("%u", &n);
    unsigned int result = reverse_bits(n, table);
    printf("%u", result);
    return 0;
}
