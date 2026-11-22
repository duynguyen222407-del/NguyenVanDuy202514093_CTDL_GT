#include<stdio.h>

void merge(int arr[], int left, int right, int mid){
    int len_A = mid - left + 1, len_B = right - mid;
    int arr_A[len_A];
    int arr_B[len_B];
    int A = 0, B = 0;
    int index_A = 0, index_B = 0;
    int index = left;
    for (int i = left; i <= mid; i++){
        arr_A[A] = arr[i];
        A += 1;
    }
    for (int j = mid + 1; j <= right; j++){
        arr_B[B] = arr[j];
        B += 1;
    }
    while(index_A < len_A && index_B < len_B){
        if (arr_A[index_A] < arr_B[index_B]){
            arr[index++] = arr_A[index_A++];
        }
        else arr[index++] = arr_B[index_B++];
    }
    while (index_A < len_A){
        arr[index++] = arr_A[index_A++];
    }
    while(index_B < len_B){
        arr[index++] = arr_B[index_B++];
    }
}

void merge_sort(int arr[], int left, int right){
    if (left >= right) return;
    int mid = left + (right - left) / 2;
    merge_sort(arr, left, mid);
    merge_sort(arr, mid + 1, right);
    merge(arr, left, right, mid);
}

int main(){
    int num_element;
    scanf("%d", &num_element);
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    merge_sort(arr, 0, num_element - 1);
    for (int i = 0; i < num_element; i++){
        printf("%d ", arr[i]);
    }
    return 0;
}
