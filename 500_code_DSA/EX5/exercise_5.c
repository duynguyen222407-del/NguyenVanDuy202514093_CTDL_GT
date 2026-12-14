#include<stdio.h>
#include"sort_arr.h"


int main(){
    int num_element;
    int duplicate_element;
    scanf("%d", &num_element);
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    merge_sort(arr, 0, num_element - 1);
    for (int i = 0; i < num_element - 1; i++){
        if (arr[i] == arr[i + 1]){
            printf("%d ", arr[i]);
            break;
        }
    }
    return 0;
}