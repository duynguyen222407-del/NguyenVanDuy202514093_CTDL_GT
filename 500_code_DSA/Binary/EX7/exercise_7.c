#include<stdio.h>

int count_set_bits(unsigned int n){
    int cnt = 0;
    while (n){
        n = n & (n - 1);
        cnt += 1;
    }
    return cnt;
}

int main(){
    unsigned int n;
    scanf("%u", &n);
    int result = count_set_bits(n);
    printf("%d", result);
    return 0;
}
