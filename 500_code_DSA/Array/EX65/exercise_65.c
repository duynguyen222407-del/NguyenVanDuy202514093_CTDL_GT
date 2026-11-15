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

void count_distinct_in_windows(int arr[], int num_element, int k){
    struct Item *items = (struct Item *)malloc(num_element * sizeof(struct Item));
    struct Item *tmp = (struct Item *)malloc(num_element * sizeof(struct Item));
    int *comp = (int *)malloc(num_element * sizeof(int));
    int *freq = (int *)calloc(num_element, sizeof(int));
    for (int i = 0; i < num_element; i++){
        items[i].value = arr[i];
        items[i].index = i;
    }
    merge_sort_items(items, tmp, 0, num_element - 1);
    int id = 0;
    comp[items[0].index] = id;
    for (int i = 1; i < num_element; i++){
        if (items[i].value != items[i - 1].value){
            id++;
        }
        comp[items[i].index] = id;
    }
    int distinct = 0;
    for (int i = 0; i < k; i++){
        if (freq[comp[i]] == 0){
            distinct++;
        }
        freq[comp[i]]++;
    }
    printf("%d", distinct);
    for (int i = k; i < num_element; i++){
        int out_id = comp[i - k];
        freq[out_id]--;
        if (freq[out_id] == 0){
            distinct--;
        }
        int in_id = comp[i];
        if (freq[in_id] == 0){
            distinct++;
        }
        freq[in_id]++;
        printf(" %d", distinct);
    }
    free(items);
    free(tmp);
    free(comp);
    free(freq);
}

int main(){
    int k;
    scanf("%d", &k);
    int num_element;
    scanf("%d", &num_element);
    if (num_element <= 0 || k <= 0 || k > num_element){
        printf("Invalid window size");
        return 0;
    }
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    count_distinct_in_windows(arr, num_element, k);
    return 0;
}
