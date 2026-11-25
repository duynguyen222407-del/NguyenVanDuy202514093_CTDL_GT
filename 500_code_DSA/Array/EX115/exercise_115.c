#include<stdio.h>

void swap(int arr[], int i, int j){
    int tmp = arr[i];
    arr[i] = arr[j];
    arr[j] = tmp;
}

void partition_arr(int arr[], int num_element){
    int p_index = 0;
    for (int i = 0; i < num_element; i++){
        if (arr[i] < 0){
            swap(arr, i, p_index);
            p_index += 1;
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
    partition_arr(arr, num_element);
    for (int i = 0; i < num_element; i++){
        printf("%d ", arr[i]);
    }
    return 0;
}
