#include<stdio.h>

void find_missing_and_duplicate(int arr[], int num_element){
    int xor_val = 0;
    for (int i = 0; i < num_element; i++){
        xor_val ^= arr[i];
        xor_val ^= (i + 1);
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
        int val = i + 1;
        if ((unsigned int)val & diff_bit){
            x ^= val;
        }
        else{
            y ^= val;
        }
    }
    int is_x_duplicate = 0;
    for (int i = 0; i < num_element; i++){
        if (arr[i] == x){
            is_x_duplicate = 1;
            break;
        }
    }
    if (is_x_duplicate){
        printf("Duplicate: %d\nMissing: %d", x, y);
    }
    else{
        printf("Duplicate: %d\nMissing: %d", y, x);
    }
}

int main(){
    int num_element;
    scanf("%d", &num_element);
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    find_missing_and_duplicate(arr, num_element);
    return 0;
}
