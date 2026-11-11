#include<stdio.h>

int find_partition_index(int arr[], int num_element){
    int total_sum = 0;
    for (int i = 0; i < num_element; i++){
        total_sum += arr[i];
    }
    int sum_so_far = 0;
    for (int i = 0; i < num_element - 1; i++){
        sum_so_far += arr[i];
        if (sum_so_far == total_sum - sum_so_far){
            return i + 1;
        }
    }
    return -1;
}

int main(){
    int num_element;
    scanf("%d", &num_element);
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    int idx = find_partition_index(arr, num_element);
    if (idx == -1){
        printf("Cannot partition");
    }
    else{
        for (int i = 0; i < idx; i++){
            printf("%d ", arr[i]);
        }
        printf("\n");
        for (int i = idx; i < num_element; i++){
            printf("%d ", arr[i]);
        }
    }
    return 0;
}
