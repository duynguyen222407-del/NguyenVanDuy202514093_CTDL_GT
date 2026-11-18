#include<stdio.h>

int find_min(int x, int y){
    return y ^ ((x ^ y) & -(x < y));
}

int find_max(int x, int y){
    return x ^ ((x ^ y) & -(x < y));
}

int main(){
    int x, y;
    scanf("%d %d", &x, &y);
    printf("Min: %d\nMax: %d", find_min(x, y), find_max(x, y));
    return 0;
}
