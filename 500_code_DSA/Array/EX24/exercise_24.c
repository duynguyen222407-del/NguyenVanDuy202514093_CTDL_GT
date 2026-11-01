#include<stdio.h>

long long kadane_max(int arr[], int num_element){
    long long max_so_far = arr[0];
    long long max_ending = arr[0];
    for (int i = 1; i < num_element; i++){
        if (max_ending + arr[i] > arr[i]){
            max_ending += arr[i];
        }
        else{
            max_ending = arr[i];
        }
        if (max_ending > max_so_far){
            max_so_far = max_ending;
        }
    }
    return max_so_far;
}

long long kadane_min(int arr[], int num_element){
    long long min_so_far = arr[0];
    long long min_ending = arr[0];
    for (int i = 1; i < num_element; i++){
        if (min_ending + arr[i] < arr[i]){
            min_ending += arr[i];
        }
        else{
            min_ending = arr[i];
        }
        if (min_ending < min_so_far){
            min_so_far = min_ending;
        }
    }
    return min_so_far;
}

long long max_circular_subarray(int arr[], int num_element){
    long long max_normal = kadane_max(arr, num_element);
    if (max_normal < 0){
        return max_normal;
    }
    long long total_sum = 0;
    for (int i = 0; i < num_element; i++){
        total_sum += arr[i];
    }
    long long min_sub = kadane_min(arr, num_element);
    long long max_wrap = total_sum - min_sub;
    if (max_wrap > max_normal){
        return max_wrap;
    }
    return max_normal;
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
    long long result = max_circular_subarray(arr, num_element);
    printf("%lld", result);
    return 0;
}
