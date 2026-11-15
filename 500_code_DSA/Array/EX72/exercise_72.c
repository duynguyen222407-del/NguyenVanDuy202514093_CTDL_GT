#include<stdio.h>
#include<stdlib.h>
#include<limits.h>

void merge_arr(int arr[], int tmp[], int left, int mid, int right){
    int i = left;
    int j = mid + 1;
    int k = left;
    while (i <= mid && j <= right){
        if (arr[i] <= arr[j]){
            tmp[k++] = arr[i++];
        }
        else{
            tmp[k++] = arr[j++];
        }
    }
    while (i <= mid){
        tmp[k++] = arr[i++];
    }
    while (j <= right){
        tmp[k++] = arr[j++];
    }
    for (int p = left; p <= right; p++){
        arr[p] = tmp[p];
    }
}

void merge_sort(int arr[], int tmp[], int left, int right){
    if (left >= right){
        return;
    }
    int mid = left + (right - left) / 2;
    merge_sort(arr, tmp, left, mid);
    merge_sort(arr, tmp, mid + 1, right);
    merge_arr(arr, tmp, left, mid, right);
}

void find_min_abs_sum_pair(int arr[], int num_element){
    int *tmp = (int *)malloc(num_element * sizeof(int));
    merge_sort(arr, tmp, 0, num_element - 1);
    free(tmp);
    int left = 0;
    int right = num_element - 1;
    long long min_abs = LLONG_MAX;
    int best_left = 0;
    int best_right = num_element - 1;
    while (left < right){
        long long sum = (long long)arr[left] + (long long)arr[right];
        long long abs_sum = sum < 0 ? -sum : sum;
        if (abs_sum < min_abs){
            min_abs = abs_sum;
            best_left = left;
            best_right = right;
        }
        if (sum == 0){
            break;
        }
        else if (sum < 0){
            left++;
        }
        else{
            right--;
        }
    }
    printf("Pair: (%d, %d)\nMinimum absolute sum: %lld", arr[best_left], arr[best_right], min_abs);
}

int main(){
    int num_element;
    scanf("%d", &num_element);
    if (num_element < 2){
        printf("No pair exists");
        return 0;
    }
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    find_min_abs_sum_pair(arr, num_element);
    return 0;
}
