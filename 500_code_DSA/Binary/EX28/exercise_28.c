#include<stdio.h>

int is_power_of_8(int n){
    return (n > 0) && ((n & (n - 1)) == 0) && ((n & 0x49249249) != 0);
}

int main(){
    int n;
    scanf("%d", &n);
    int check = is_power_of_8(n);
    if (check) printf("True");
    else printf("False");
    return 0;
}
