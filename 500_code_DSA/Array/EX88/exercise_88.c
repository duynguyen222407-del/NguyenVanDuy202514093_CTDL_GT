#include<stdio.h>
#include<stdlib.h>

struct Activity{
    int start;
    int finish;
};

void merge_activities(struct Activity arr[], struct Activity tmp[], int left, int mid, int right){
    int i = left;
    int j = mid + 1;
    int k = left;
    while (i <= mid && j <= right){
        if (arr[i].finish < arr[j].finish ||
            (arr[i].finish == arr[j].finish && arr[i].start <= arr[j].start)){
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

void merge_sort_activities(struct Activity arr[], struct Activity tmp[], int left, int right){
    if (left >= right){
        return;
    }
    int mid = left + (right - left) / 2;
    merge_sort_activities(arr, tmp, left, mid);
    merge_sort_activities(arr, tmp, mid + 1, right);
    merge_activities(arr, tmp, left, mid, right);
}

void select_activities(struct Activity arr[], int num_element){
    struct Activity *tmp = (struct Activity *)malloc(num_element * sizeof(struct Activity));
    merge_sort_activities(arr, tmp, 0, num_element - 1);
    int selected_count = 0;
    tmp[selected_count++] = arr[0];
    int last_finish = arr[0].finish;
    for (int i = 1; i < num_element; i++){
        if (arr[i].start >= last_finish){
            tmp[selected_count++] = arr[i];
            last_finish = arr[i].finish;
        }
    }
    printf("Max activities: %d\n", selected_count);
    for (int i = 0; i < selected_count; i++){
        printf("[%d, %d]\n", tmp[i].start, tmp[i].finish);
    }
    free(tmp);
}

int main(){
    int num_element;
    scanf("%d", &num_element);
    if (num_element <= 0){
        printf("Max activities: 0");
        return 0;
    }
    struct Activity *arr = (struct Activity *)malloc(num_element * sizeof(struct Activity));
    for (int i = 0; i < num_element; i++){
        scanf("%d %d", &arr[i].start, &arr[i].finish);
    }
    select_activities(arr, num_element);
    free(arr);
    return 0;
}
