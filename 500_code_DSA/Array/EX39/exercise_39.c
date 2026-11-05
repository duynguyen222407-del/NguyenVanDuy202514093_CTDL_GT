#include<stdio.h>

long long max_sum_non_adjacent(int arr[], int num_element){
    if (num_element == 1){
        return arr[0];
    }
    long long prev_prev = arr[0];
    long long prev = arr[0] > arr[1] ? arr[0] : arr[1];
    for (int i = 2; i < num_element; i++){
        long long incl = prev_prev + arr[i];
        long long curr = prev;
        if (incl > curr){
            curr = incl;
        }
        if (arr[i] > curr){
            curr = arr[i];
        }
        prev_prev = prev;
        prev = curr;
    }
    return prev;
}

int main(){
    int num_element;
    if (scanf("%d", &num_element) != 1 || num_element <= 0){
        return 0;
    }
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    long long result = max_sum_non_adjacent(arr, num_element);
    printf("%lld", result);
    return 0;
}
