#include<stdio.h>

long long kadane_max_sum(int arr[], int num_element){
    long long max_so_far = arr[0];
    long long max_ending_here = arr[0];
    for (int i = 1; i < num_element; i++){
        if (max_ending_here + arr[i] > arr[i]){
            max_ending_here = max_ending_here + arr[i];
        }
        else{
            max_ending_here = arr[i];
        }
        if (max_ending_here > max_so_far){
            max_so_far = max_ending_here;
        }
    }
    return max_so_far;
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
    long long result = kadane_max_sum(arr, num_element);
    printf("%lld", result);
    return 0;
}
