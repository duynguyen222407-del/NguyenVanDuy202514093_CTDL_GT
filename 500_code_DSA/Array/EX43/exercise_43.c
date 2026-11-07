#include<stdio.h>
#include "../../SORT_ARR/sort_arr.h"

void find_Triplet(int *arr, int n, int target){
    merge_sort(arr, 0, n - 1);
    for (int i = 0; i < n; i++){
        if (i > 0 && *(arr+i) == *(arr + i - 1)) continue;
        int tmp = target - *(arr + i);
        int left = i + 1;
        int right = n - 1;
        while (left < right){
            if (*(arr+left) + *(arr+right) == tmp) {
                printf("%d %d %d\n", *(arr+i), *(arr+left), *(arr+right));
                left++; right--;
            }    
            else if (*(arr+left) + *(arr+right) < tmp) left+= 1;
            else right-= 1;
        }
    }
}

int main(){
    int target; scanf("%d", &target);
    int num_element; scanf("%d", &num_element);
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    find_Triplet(arr, num_element, target);
    return 0;
}