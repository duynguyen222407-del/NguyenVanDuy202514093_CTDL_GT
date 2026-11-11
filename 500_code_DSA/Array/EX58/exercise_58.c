#include<stdio.h>
#include<stdlib.h>

struct Item{
    int value;
    int index;
};

void merge_items(struct Item items[], struct Item tmp[], int left, int mid, int right){
    int i = left;
    int j = mid + 1;
    int k = left;
    while (i <= mid && j <= right){
        if (items[i].value <= items[j].value){
            tmp[k++] = items[i++];
        }
        else{
            tmp[k++] = items[j++];
        }
    }
    while (i <= mid){
        tmp[k++] = items[i++];
    }
    while (j <= right){
        tmp[k++] = items[j++];
    }
    for (int p = left; p <= right; p++){
        items[p] = tmp[p];
    }
}

void merge_sort_items(struct Item items[], struct Item tmp[], int left, int right){
    if (left >= right){
        return;
    }
    int mid = left + (right - left) / 2;
    merge_sort_items(items, tmp, left, mid);
    merge_sort_items(items, tmp, mid + 1, right);
    merge_items(items, tmp, left, mid, right);
}

void replace_with_rank(int arr[], int num_element){
    struct Item *items = (struct Item *)malloc(num_element * sizeof(struct Item));
    struct Item *tmp = (struct Item *)malloc(num_element * sizeof(struct Item));
    for (int i = 0; i < num_element; i++){
        items[i].value = arr[i];
        items[i].index = i;
    }
    merge_sort_items(items, tmp, 0, num_element - 1);
    int rank = 1;
    arr[items[0].index] = rank;
    for (int i = 1; i < num_element; i++){
        if (items[i].value != items[i - 1].value){
            rank++;
        }
        arr[items[i].index] = rank;
    }
    free(items);
    free(tmp);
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
    replace_with_rank(arr, num_element);
    for (int i = 0; i < num_element; i++){
        if (i > 0){
            printf(" ");
        }
        printf("%d", arr[i]);
    }
    return 0;
}
