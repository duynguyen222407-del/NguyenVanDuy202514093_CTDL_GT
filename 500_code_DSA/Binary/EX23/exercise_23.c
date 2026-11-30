#include<stdio.h>

long long divide_bitwise(int dividend, int divisor){
    int negative = ((dividend < 0) ^ (divisor < 0));
    unsigned long long a = (dividend < 0) ? (unsigned long long)(-(long long)dividend) : (unsigned long long)dividend;
    unsigned long long b = (divisor < 0) ? (unsigned long long)(-(long long)divisor) : (unsigned long long)divisor;
    unsigned long long quotient = 0ULL;
    for (int i = 31; i >= 0; i--){
        if ((a >> i) >= b){
            a -= (b << i);
            quotient |= (1ULL << i);
        }
    }
    return negative ? -(long long)quotient : (long long)quotient;
}

int main(){
    int dividend, divisor;
    scanf("%d %d", &dividend, &divisor);
    if (divisor == 0){
        printf("Error: Division by zero");
        return 0;
    }
    long long result = divide_bitwise(dividend, divisor);
    printf("%lld", result);
    return 0;
}
