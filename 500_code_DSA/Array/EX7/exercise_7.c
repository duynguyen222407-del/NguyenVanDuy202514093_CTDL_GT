#include<stdio.h>

void find_max_len_subarr(int arr[], int num_element, int target){
    int max_len = 0;
    int end_index = -1;
    for (int i = 0; i < num_element; i++){
        int sum = 0;
        for (int j = i; j < num_element; j++){
            sum += arr[j];
            if (sum == target && j - i + 1 > max_len){
                max_len = j - i + 1;
                end_index = j;
            }
        }
    }
    if (max_len == 0){
        printf("Subarray not found");
    }
    else{
        for (int i = end_index - max_len + 1; i <= end_index; i++){
            printf("%d ", arr[i]);
        }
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
    find_max_len_subarr(arr, num_element, target);
    return 0;
}
