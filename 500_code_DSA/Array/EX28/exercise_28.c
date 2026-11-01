#include<stdio.h>
#include<stdlib.h>

typedef struct{
    int start_index;
    int sum_elements;
} subarr;
subarr* find_sub(int* arr, int n, int k, subarr* S){
    if (k > n) return NULL;
    int index = 0;
    for (int i = 0; i < n - k; i++){
        int sum = 0;
        for (int j = 0; j < k; j++){
            sum += *(arr + i + j);
        }
        if (sum > S->sum_elements) S->start_index = i;
    }
    return S;
}

int main(){
    int k; scanf("%d", &k);
    subarr* new_sub = (subarr*) malloc(sizeof(subarr));
    new_sub->start_index = 0;
    new_sub->sum_elements = -1e9;
    int num_elements; scanf("%d", &num_elements);
    int arr[num_elements];
  
    for (int i = 0; i < num_elements; i++){
        scanf("%d", &arr[i]);
    }
    new_sub = find_sub(arr, num_elements, k, new_sub);
    if (new_sub == NULL){
        printf("Invalid");
    }
    else printf("[%d : %d]", new_sub->start_index, new_sub->start_index + k - 1);
    free(new_sub);
    return 0;
}