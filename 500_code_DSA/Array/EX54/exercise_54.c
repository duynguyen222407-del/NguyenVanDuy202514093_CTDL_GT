#include<stdio.h>

void swap(int *a, int *b){
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

int partition(int arr[], int left, int right){
    int mid = left + (right - left) / 2;
    swap(&arr[mid], &arr[right]);
    int pivot = arr[right];
    int p_index = left;
    for (int i = left; i < right; i++){
        if (arr[i] <= pivot){
            swap(&arr[i], &arr[p_index]);
            p_index++;
        }
    }
    swap(&arr[p_index], &arr[right]);
    return p_index;
}

int quickselect(int arr[], int left, int right, int k_index){
    while (left <= right){
        if (left == right){
            return arr[left];
        }
        int p_index = partition(arr, left, right);
        if (k_index == p_index){
            return arr[k_index];
        }
        else if (k_index < p_index){
            right = p_index - 1;
        }
        else{
            left = p_index + 1;
        }
    }
    return -1;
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
    int result = quickselect(arr, 0, num_element - 1, k - 1);
    printf("K-th smallest element: %d", result);
    return 0;
}
