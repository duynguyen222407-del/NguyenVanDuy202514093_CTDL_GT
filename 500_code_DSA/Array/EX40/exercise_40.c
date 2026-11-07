#include<stdio.h>
#include<stdlib.h>

void merge(int arr[], int left, int mid, int right){
    int n1 = mid - left + 1;
    int n2 = right - mid;
    int *left_arr = (int *)malloc((size_t)n1 * sizeof(int));
    int *right_arr = (int *)malloc((size_t)n2 * sizeof(int));
    for (int i = 0; i < n1; i++){
        left_arr[i] = arr[left + i];
    }
    for (int j = 0; j < n2; j++){
        right_arr[j] = arr[mid + 1 + j];
    }
    int i = 0;
    int j = 0;
    int k = left;
    while (i < n1 && j < n2){
        if (left_arr[i] <= right_arr[j]){
            arr[k] = left_arr[i];
            i++;
        }
        else{
            arr[k] = right_arr[j];
            j++;
        }
        k++;
    }
    while (i < n1){
        arr[k] = left_arr[i];
        i++;
        k++;
    }
    while (j < n2){
        arr[k] = right_arr[j];
        j++;
        k++;
    }
    free(left_arr);
    free(right_arr);
}

void merge_sort(int arr[], int left, int right){
    if (left < right){
        int mid = left + (right - left) / 2;
        merge_sort(arr, left, mid);
        merge_sort(arr, mid + 1, right);
        merge(arr, left, mid, right);
    }
}

int find_min_platforms(int arrival[], int departure[], int num_element){
    merge_sort(arrival, 0, num_element - 1);
    merge_sort(departure, 0, num_element - 1);
    int count = 0;
    int platforms = 0;
    int i = 0;
    int j = 0;
    while (i < num_element){
        if (arrival[i] <= departure[j]){
            count++;
            if (count > platforms){
                platforms = count;
            }
            i++;
        }
        else{
            count--;
            j++;
        }
    }
    return platforms;
}

int main(){
    int num_element;
    if (scanf("%d", &num_element) != 1 || num_element <= 0){
        return 0;
    }
    int arrival[num_element];
    int departure[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arrival[i]);
    }
    for (int i = 0; i < num_element; i++){
        scanf("%d", &departure[i]);
    }
    int result = find_min_platforms(arrival, departure, num_element);
    printf("%d", result);
    return 0;
}
