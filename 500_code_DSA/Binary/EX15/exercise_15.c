#include<stdio.h>

int is_power_of_4(int n){
    return (n > 0) && ((n & (n - 1)) == 0) && ((n & 0x55555555) != 0);
}

int main(){
    int n;
    scanf("%d", &n);
    int check = is_power_of_4(n);
    if (check) printf("True");
    else printf("False");
    return 0;
}
