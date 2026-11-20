#include<stdio.h>
#include<stdlib.h>

void swap(int *a, int *b){
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

void min_heapify(int heap[], int size, int root){
    while (1){
        int smallest = root;
        int left = 2 * root + 1;
        int right = 2 * root + 2;
        if (left < size && heap[left] < heap[smallest]){
            smallest = left;
        }
        if (right < size && heap[right] < heap[smallest]){
            smallest = right;
        }
        if (smallest == root){
            break;
        }
        swap(&heap[root], &heap[smallest]);
        root = smallest;
    }
}

int find_kth_largest(int arr[], int num_element, int k){
    int *heap = (int *)malloc(k * sizeof(int));
    for (int i = 0; i < k; i++){
        heap[i] = arr[i];
    }
    for (int i = k / 2 - 1; i >= 0; i--){
        min_heapify(heap, k, i);
    }
    for (int i = k; i < num_element; i++){
        if (arr[i] > heap[0]){
            heap[0] = arr[i];
            min_heapify(heap, k, 0);
        }
    }
    int result = heap[0];
    free(heap);
    return result;
}

int main(){
    int k;
    scanf("%d", &k);
    int num_element;
    scanf("%d", &num_element);
    if (num_element <= 0 || k < 1 || k > num_element){
        printf("Invalid k");
        return 0;
    }
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    int result = find_kth_largest(arr, num_element, k);
    printf("K-th largest element: %d", result);
    return 0;
}
