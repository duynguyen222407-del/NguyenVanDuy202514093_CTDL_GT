#include<stdio.h>

void replace_with_product(int arr[], int num_element){
    if (num_element <= 0) return;
    int left[num_element];
    int right[num_element];
    left[0] = 1;
    for (int i = 1; i < num_element; i++){
        left[i] = left[i - 1] * arr[i - 1];
    }
    right[num_element - 1] = 1;
    for (int i = num_element - 2; i >= 0; i--){
        right[i] = right[i + 1] * arr[i + 1];
    }
    for (int i = 0; i < num_element; i++){
        arr[i] = left[i] * right[i];
    }
}

int main(){
    int num_element;
    scanf("%d", &num_element);
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    replace_with_product(arr, num_element);
    for (int i = 0; i < num_element; i++){
        printf("%d ", arr[i]);
    }
    return 0;
}
