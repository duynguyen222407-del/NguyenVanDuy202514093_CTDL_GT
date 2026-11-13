#include<stdio.h>

int find_abs(int n){
    int mask = n >> (sizeof(int) * 8 - 1);
    return (n + mask) ^ mask;
}

int main(){
    int n;
    scanf("%d", &n);
    int result = find_abs(n);
    printf("%d", result);
    return 0;
}
