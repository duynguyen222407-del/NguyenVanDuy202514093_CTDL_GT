#include<stdio.h>

void find_two_duplicates(int arr[], int num_element){
    int n = num_element - 2;
    int xor_val = 0;
    for (int i = 0; i < num_element; i++){
        xor_val ^= arr[i];
    }
    for (int i = 1; i <= n; i++){
        xor_val ^= i;
    }
    unsigned int u = (unsigned int)xor_val;
    unsigned int diff_bit = u & (~u + 1U);
    int x = 0;
    int y = 0;
    for (int i = 0; i < num_element; i++){
        if ((unsigned int)arr[i] & diff_bit){
            x ^= arr[i];
        }
        else{
            y ^= arr[i];
        }
    }
    for (int i = 1; i <= n; i++){
        if ((unsigned int)i & diff_bit){
            x ^= i;
        }
        else{
            y ^= i;
        }
    }
    if (x > y){
        int tmp = x;
        x = y;
        y = tmp;
    }
    printf("%d %d", x, y);
}

int main(){
    int num_element;
    scanf("%d", &num_element);
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    find_two_duplicates(arr, num_element);
    return 0;
}
