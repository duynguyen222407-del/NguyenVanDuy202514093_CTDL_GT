#include<stdio.h>
#include<stdlib.h>

struct Interval{
    int start;
    int end;
};

void merge_intervals_arr(struct Interval arr[], struct Interval tmp[], int left, int mid, int right){
    int i = left;
    int j = mid + 1;
    int k = left;
    while (i <= mid && j <= right){
        if (arr[i].start < arr[j].start ||
            (arr[i].start == arr[j].start && arr[i].end <= arr[j].end)){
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

void merge_sort_intervals(struct Interval arr[], struct Interval tmp[], int left, int right){
    if (left >= right){
        return;
    }
    int mid = left + (right - left) / 2;
    merge_sort_intervals(arr, tmp, left, mid);
    merge_sort_intervals(arr, tmp, mid + 1, right);
    merge_intervals_arr(arr, tmp, left, mid, right);
}

int merge_overlapping(struct Interval arr[], int num_element){
    struct Interval *tmp = (struct Interval *)malloc(num_element * sizeof(struct Interval));
    merge_sort_intervals(arr, tmp, 0, num_element - 1);
    free(tmp);
    int merged_idx = 0;
    for (int i = 1; i < num_element; i++){
        if (arr[i].start <= arr[merged_idx].end){
            if (arr[i].end > arr[merged_idx].end){
                arr[merged_idx].end = arr[i].end;
            }
        }
        else{
            merged_idx++;
            arr[merged_idx] = arr[i];
        }
    }
    return merged_idx + 1;
}

int main(){
    int num_element;
    scanf("%d", &num_element);
    if (num_element <= 0){
        return 0;
    }
    struct Interval *arr = (struct Interval *)malloc(num_element * sizeof(struct Interval));
    for (int i = 0; i < num_element; i++){
        scanf("%d %d", &arr[i].start, &arr[i].end);
    }
    int result_count = merge_overlapping(arr, num_element);
    for (int i = 0; i < result_count; i++){
        printf("[%d, %d]\n", arr[i].start, arr[i].end);
    }
    free(arr);
    return 0;
}
