#include<stdio.h>

unsigned int find_next_power_of_2(unsigned int n){
    if (n <= 1) return 1;
    n = n - 1;
    while (n & (n - 1)){
        n = n & (n - 1);
    }
    return n << 1;
}

int main(){
    unsigned int n;
    scanf("%u", &n);
    unsigned int result = find_next_power_of_2(n);
    printf("%u", result);
    return 0;
}
