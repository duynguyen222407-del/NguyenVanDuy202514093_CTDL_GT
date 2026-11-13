#include<stdio.h>

void build_parity_table(int table[]){
    table[0] = 0;
    for (int i = 1; i < 256; i++){
        table[i] = (i & 1) ^ table[i >> 1];
    }
}

int find_parity(unsigned int n, int table[]){
    n ^= n >> 16;
    n ^= n >> 8;
    return table[n & 0xFFU];
}

int main(){
    int table[256];
    build_parity_table(table);
    unsigned int n;
    scanf("%u", &n);
    if (find_parity(n, table)){
        printf("Odd");
    }
    else{
        printf("Even");
    }
    return 0;
}
