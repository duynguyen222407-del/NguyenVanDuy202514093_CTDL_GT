#include<stdio.h>

void print_zero_sum_subarr(int arr[], int num_element){
    int check = 0;
    for (int i = 0; i < num_element; i++){
        int sum = 0;
        for (int j = i; j < num_element; j++){
            sum += arr[j];
            if (sum == 0){
                printf("[%d..%d]\n", i, j);
                check = 1;
            }
        }
    }
    if (check == 0){
        printf("Subarray not found");
    }
}

int main(){
    int num_element;
    scanf("%d", &num_element);
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    print_zero_sum_subarr(arr, num_element);
    return 0;
}
