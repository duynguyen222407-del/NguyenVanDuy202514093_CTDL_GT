#include<stdio.h>

long long power_iter(long long x, int n){
    long long result = 1;
    while (n > 0){
        if (n & 1){
            result *= x;
        }
        x *= x;
        n >>= 1;
    }
    return result;
}

long long power_rec(long long x, int n){
    if (n == 0) return 1;
    long long half = power_rec(x, n >> 1);
    if (n & 1) return half * half * x;
    return half * half;
}

int main(){
    long long x;
    int n;
    scanf("%lld %d", &x, &n);
    printf("Iterative: %lld\nRecursive: %lld", power_iter(x, n), power_rec(x, n));
    return 0;
}
