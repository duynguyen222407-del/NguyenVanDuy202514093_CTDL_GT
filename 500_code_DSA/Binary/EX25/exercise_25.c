#include<stdio.h>

int conditional_negate(int n, int flag){
    return (n ^ -flag) + flag;
}

int main(){
    int n, flag;
    scanf("%d %d", &n, &flag);
    int result = conditional_negate(n, flag);
    printf("%d", result);
    return 0;
}
