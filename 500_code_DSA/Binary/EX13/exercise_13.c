#include<stdio.h>

unsigned int find_prev_power_of_2(unsigned int n){
    while (n & (n - 1)){
        n = n & (n - 1);
    }
    return n;
}

int main(){
    unsigned int n;
    scanf("%u", &n);
    unsigned int result = find_prev_power_of_2(n);
    printf("%u", result);
    return 0;
}
