#include<stdio.h>

int find_max_profit(int arr[], int num_element){
    int profit = 0;
    for (int i = 1; i < num_element; i++){
        if (arr[i] > arr[i - 1]){
            profit += arr[i] - arr[i - 1];
        }
    }
    return profit;
}

int main(){
    int num_element;
    scanf("%d", &num_element);
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    int result = find_max_profit(arr, num_element);
    printf("%d", result);
    return 0;
}
