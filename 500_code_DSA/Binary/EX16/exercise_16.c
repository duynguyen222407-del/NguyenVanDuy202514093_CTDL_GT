#include<stdio.h>

unsigned int reverse_bits(unsigned int n){
    unsigned int result = 0;
    for (int i = 0; i < 32; i++){
        result = (result << 1) | (n & 1U);
        n >>= 1;
    }
    return result;
}

int main(){
    unsigned int n;
    scanf("%u", &n);
    unsigned int result = reverse_bits(n);
    printf("%u", result);
    return 0;
}
