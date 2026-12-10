#include<stdio.h>

long long bitwise_multiply(long long a, long long b){
    int neg = 0;
    if (a < 0){
        a = -a;
        neg ^= 1;
    }
    if (b < 0){
        b = -b;
        neg ^= 1;
    }
    long long result = 0;
    while (b > 0){
        if (b & 1){
            result += a;
        }
        a <<= 1;
        b >>= 1;
    }
    return neg ? -result : result;
}

long long bitwise_power(long long base, long long exp){
    long long result = 1;
    while (exp > 0){
        if (exp & 1){
            result = bitwise_multiply(result, base);
        }
        base = bitwise_multiply(base, base);
        exp >>= 1;
    }
    return result;
}

long long bitwise_square(long long n){
    if (n < 0){
        n = -n;
    }
    if (n == 0){
        return 0;
    }
    long long half = n >> 1;
    if (n & 1){
        return (bitwise_square(half) << 2) + (half << 2) + 1;
    }
    else{
        return bitwise_square(half) << 2;
    }
}

long long bitwise_divide(long long dividend, long long divisor){
    int neg = ((dividend < 0) ^ (divisor < 0));
    unsigned long long a = (dividend < 0) ? (unsigned long long)(-dividend) : (unsigned long long)dividend;
    unsigned long long b = (divisor < 0) ? (unsigned long long)(-divisor) : (unsigned long long)divisor;
    unsigned long long quotient = 0ULL;
    for (int i = 31; i >= 0; i--){
        if ((a >> i) >= b){
            a -= (b << i);
            quotient |= (1ULL << i);
        }
    }
    return neg ? -(long long)quotient : (long long)quotient;
}

int main(){
    long long a, b;
    scanf("%lld %lld", &a, &b);
    printf("Multiply: %lld\n", bitwise_multiply(a, b));
    printf("Power: %lld\n", bitwise_power(a, b));
    printf("Square: %lld\n", bitwise_square(a));
    printf("Divide: %lld", bitwise_divide(a, b));
    return 0;
}
