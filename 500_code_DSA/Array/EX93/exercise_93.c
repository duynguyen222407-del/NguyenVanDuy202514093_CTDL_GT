#include<stdio.h>

void swap(int *a, int *b){
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

void heapify(int arr[], int size, int root){
    while (1){
        int largest = root;
        int left = 2 * root + 1;
        int right = 2 * root + 2;
        if (left < size && arr[left] > arr[largest]){
            largest = left;
        }
        if (right < size && arr[right] > arr[largest]){
            largest = right;
        }
        if (largest == root){
            break;
        }
        swap(&arr[root], &arr[largest]);
        root = largest;
    }
}

void heap_sort(int arr[], int num_element){
    for (int i = num_element / 2 - 1; i >= 0; i--){
        heapify(arr, num_element, i);
    }
    for (int i = num_element - 1; i > 0; i--){
        swap(&arr[0], &arr[i]);
        heapify(arr, i, 0);
    }
}

int main(){
    int num_element;
    scanf("%d", &num_element);
    if (num_element <= 0){
        return 0;
    }
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    heap_sort(arr, num_element);
    for (int i = 0; i < num_element; i++){
        if (i > 0){
            printf(" ");
        }
        printf("%d", arr[i]);
    }
    return 0;
}
