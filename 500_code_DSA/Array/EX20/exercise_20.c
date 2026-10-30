#include<stdio.h>
#include<stdlib.h>
typedef struct {
    int max_length;
    int end;
} index_bitonic;

index_bitonic* find_subarr(int* arr, int n, index_bitonic* A){
    int max_len = 0, len = 1;
    int index = 0;
    while(index < n-1){
        while((index < n - 1) &&(*(arr + index) < *(arr + index + 1))){
            len ++; 
            index++;
        }
        while((index < n - 1) && (*(arr + index) > *(arr + index + 1))){
            len ++; 
            index ++;
        }
        while ((index < n - 1) && (*(arr + index) == *(arr + index + 1))) index++;
        if (len > max_len){
            A->end = index;
            A->max_length = len;
            max_len = len;
        }
        len = 1;
    }
    return A;
}
int main(){
    int num_element; scanf("%d", &num_element);
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    index_bitonic* A = (index_bitonic*) malloc(sizeof(index_bitonic));
    A = find_subarr(arr, num_element, A);
    printf("[%d : %d]", A->end - A->max_length + 1, A->end);
    free(A);
    return 0;
}