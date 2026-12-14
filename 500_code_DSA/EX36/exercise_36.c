#include<stdio.h>
#include<stdlib.h>

typedef struct{
    int end_index;
    int length;
} sub_arr;

sub_arr* find_sub(int* arr, int n, sub_arr* S){
    int index = 0;
    int len = 1;
    S->length = 1;
    S->end_index = 0;
    while(index < n - 1){
        while((index < n - 1) && (*(arr + index) < *(arr + index + 1))){
            len++;
            index ++;
        }

        if (len > S->length){
            S->end_index = index;
            S->length = len;
        }

        while((index < n - 1) && (*(arr + index) >= *(arr + index + 1))){
            index++;
        }
        len = 1;
    }
    return S;
}
int main(){
    int num_element; scanf("%d", &num_element);
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    sub_arr* new_arr = (sub_arr*) malloc(sizeof(sub_arr));
    new_arr = find_sub(arr, num_element, new_arr);
    for (int i = new_arr->end_index - new_arr->length + 1; i <= new_arr->end_index; i++){
        printf("%d ", arr[i]);
    }
    free(new_arr);
    return 0;
}