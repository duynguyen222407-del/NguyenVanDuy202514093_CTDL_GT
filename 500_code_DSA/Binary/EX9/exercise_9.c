#include<stdio.h>

void build_lookup_table(int table[]){
    table[0] = 0;
    for (int i = 1; i < 256; i++){
        table[i] = (i & 1) + table[i >> 1];
    }
}

int count_set_bits(unsigned int n, int table[]){
    return table[n & 0xff]
         + table[(n >> 8) & 0xff]
         + table[(n >> 16) & 0xff]
         + table[(n >> 24) & 0xff];
}

int main(){
    int table[256];
    build_lookup_table(table);
    unsigned int n;
    scanf("%u", &n);
    int result = count_set_bits(n, table);
    printf("%d", result);
    return 0;
}
