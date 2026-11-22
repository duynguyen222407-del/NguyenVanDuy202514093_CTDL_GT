#include<stdio.h>

void swap_two_element(int *A, int *B){
    int tmp = *A;
    *A = *B;
    *B = tmp;
}

void selection_sort(int arr[], int n){
    for (int i = 0; i < n - 1; i++){
        int min_index = i;
        for (int j = i + 1; j < n; j++){
            if (arr[j] < arr[min_index]){
                min_index = j;
            }
        }
        if (min_index != i){
            swap_two_element(&arr[i], &arr[min_index]);
        }
    }
}

void selection_sort_rec(int arr[], int i, int n){
    if (i >= n - 1) return;
    int min_index = i;
    for (int j = i + 1; j < n; j++){
        if (arr[j] < arr[min_index]){
            min_index = j;
        }
    }
    if (min_index != i){
        swap_two_element(&arr[i], &arr[min_index]);
    }
    selection_sort_rec(arr, i + 1, n);
}

int main(){
    int num_element;
    scanf("%d", &num_element);
    int arr[num_element];
    int arr_copy[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
        arr_copy[i] = arr[i];
    }
    selection_sort(arr, num_element);
    selection_sort_rec(arr_copy, 0, num_element);
    printf("Iterative: ");
    for (int i = 0; i < num_element; i++){
        printf("%d ", arr[i]);
    }
    printf("\nRecursive: ");
    for (int i = 0; i < num_element; i++){
        printf("%d ", arr_copy[i]);
    }
    return 0;
}
