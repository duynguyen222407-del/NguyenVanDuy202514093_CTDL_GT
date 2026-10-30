#include<stdio.h>

void swap(int arr[], int i, int j){
    int tmp = arr[i];
    arr[i] = arr[j];
    arr[j] = tmp;
}

void rearrange_arr(int arr[], int num_element){
    for (int i = 1; i < num_element; i += 2){
        if (arr[i - 1] > arr[i]){
            swap(arr, i - 1, i);
        }
        if (i + 1 < num_element && arr[i + 1] > arr[i]){
            swap(arr, i + 1, i);
        }
    }
}

int main(){
    int num_element;
    scanf("%d", &num_element);
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    rearrange_arr(arr, num_element);
    for (int i = 0; i < num_element; i++){
        printf("%d ", arr[i]);
    }
    return 0;
}
