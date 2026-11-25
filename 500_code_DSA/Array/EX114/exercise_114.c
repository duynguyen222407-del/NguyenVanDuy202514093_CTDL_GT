#include<stdio.h>
#include<stdlib.h>

long long merge_and_count(int arr[], int tmp[], int left, int mid, int right){
    int i = left;
    int j = mid + 1;
    int k = left;
    long long inv_count = 0;
    while (i <= mid && j <= right){
        if (arr[i] <= arr[j]){
            tmp[k++] = arr[i++];
        }
        else{
            tmp[k++] = arr[j++];
            inv_count += (long long)(mid - i + 1);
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
    return inv_count;
}

long long count_inversions_rec(int arr[], int tmp[], int left, int right){
    if (left >= right){
        return 0;
    }
    int mid = left + (right - left) / 2;
    long long inv_count = 0;
    inv_count += count_inversions_rec(arr, tmp, left, mid);
    inv_count += count_inversions_rec(arr, tmp, mid + 1, right);
    inv_count += merge_and_count(arr, tmp, left, mid, right);
    return inv_count;
}

long long count_inversions(int arr[], int num_element){
    if (num_element <= 1){
        return 0;
    }
    int *tmp = (int *)malloc(num_element * sizeof(int));
    long long result = count_inversions_rec(arr, tmp, 0, num_element - 1);
    free(tmp);
    return result;
}

int main(){
    int num_element;
    scanf("%d", &num_element);
    if (num_element <= 0){
        printf("Inversion count: 0");
        return 0;
    }
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    long long result = count_inversions(arr, num_element);
    printf("Inversion count: %lld", result);
    return 0;
}
