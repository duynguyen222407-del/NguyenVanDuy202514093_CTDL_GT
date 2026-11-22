#include<stdio.h>

void swap_two_element(int *A, int *B){
    int tmp = *A;
    *A = *B;
    *B = tmp;
}

void bubble_sort(int arr[], int n){
    for (int i = 0; i < n - 1; i++){
        int check = 0;
        for (int j = 0; j < n - i - 1; j++){
            if (arr[j] > arr[j + 1]){
                swap_two_element(&arr[j], &arr[j + 1]);
                check = 1;
            }
        }
        if (!check) break;
    }
}

void bubble_sort_rec(int arr[], int n){
    if (n <= 1) return;
    int check = 0;
    for (int i = 0; i < n - 1; i++){
        if (arr[i] > arr[i + 1]){
            swap_two_element(&arr[i], &arr[i + 1]);
            check = 1;
        }
    }
    if (!check) return;
    bubble_sort_rec(arr, n - 1);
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
    bubble_sort(arr, num_element);
    bubble_sort_rec(arr_copy, num_element);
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
