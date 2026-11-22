#include<stdio.h>

int sort_with_pivot(int arr[], int left, int right){
    int pivot = arr[left];
    int i = left + 1;
    int j = right;
    while(i <= j){
        while(i <= right && arr[i] <= pivot) i += 1;
        while(j >= left && arr[j] >= pivot) j -= 1;
        if (i < j){
            int tmp = arr[i];
            arr[i] = arr[j];
            arr[j] = tmp;
        }
    }
    if (j < left) j += 1;
    int temp = arr[j];
    arr[j] = arr[left];
    arr[left] = temp;
    return j;
}

void quick_sort(int arr[], int left, int right){
    if (right <= left) return;
    else{
        int pivot_position = sort_with_pivot(arr, left, right);
        quick_sort(arr, left, pivot_position - 1);
        quick_sort(arr, pivot_position + 1, right);
    }
}

int main(){
    int num_element;
    scanf("%d", &num_element);
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    quick_sort(arr, 0, num_element - 1);
    for (int i = 0; i < num_element; i++){
        printf("%d ", arr[i]);
    }
    return 0;
}
