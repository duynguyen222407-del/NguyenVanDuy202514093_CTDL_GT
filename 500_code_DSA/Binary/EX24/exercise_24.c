#include<stdio.h>

int check_adjacent_bits(unsigned int n){
    return (n & (n >> 1)) != 0;
}

int main(){
    unsigned int n;
    scanf("%u", &n);
    int check = check_adjacent_bits(n);
    if (check) printf("True");
    else printf("False");
    return 0;
}
