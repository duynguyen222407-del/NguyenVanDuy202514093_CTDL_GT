#include<stdio.h>

long long find_square(long long n){
    if (n < 0) n = -n;
    if (n == 0) return 0;
    long long half = n >> 1;
    if (n & 1){
        return (find_square(half) << 2) + (half << 2) + 1;
    }
    return find_square(half) << 2;
}

int main(){
    long long n;
    scanf("%lld", &n);
    long long result = find_square(n);
    printf("%lld", result);
    return 0;
}
