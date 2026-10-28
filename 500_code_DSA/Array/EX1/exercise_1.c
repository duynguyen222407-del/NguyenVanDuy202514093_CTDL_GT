#include<stdio.h>
#include "../../SORT_ARR/sort_arr.h"

void find_pair(int arr[], int n, int target){
    merge_sort(arr, 0, n - 1);
    int left = 0;
    int right = n - 1;
    int check = 0;
    while (left < right){
        int sum = arr[left] + arr[right];
        if (sum == target){
            printf("(%d, %d)\n", arr[left], arr[right]);
            check = 1;
            left += 1;
            right -= 1;
        }
        else if (sum < target) left += 1;
        else right -= 1;
    }
    if (check == 0){
        printf("Pair not found");
    }
}

int main(){
    int target;
    scanf("%d", &target);
    int num_element;
    scanf("%d", &num_element);
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    find_pair(arr, num_element, target);
    return 0;
}
