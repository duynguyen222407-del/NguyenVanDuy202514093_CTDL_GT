#include<stdio.h>

void insertion_sort(int arr[], int n){
    for (int i = 1; i < n; i++){
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key){
            arr[j + 1] = arr[j];
            j -= 1;
        }
        arr[j + 1] = key;
    }
}

void insertion_sort_rec(int arr[], int i, int n){
    if (i >= n) return;
    int key = arr[i];
    int j = i - 1;
    while (j >= 0 && arr[j] > key){
        arr[j + 1] = arr[j];
        j -= 1;
    }
    arr[j + 1] = key;
    insertion_sort_rec(arr, i + 1, n);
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
    insertion_sort(arr, num_element);
    insertion_sort_rec(arr_copy, 1, num_element);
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
