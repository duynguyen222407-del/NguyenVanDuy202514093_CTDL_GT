#include<stdio.h>

long long max_ll(long long a, long long b){
    return a > b ? a : b;
}

long long min_ll(long long a, long long b){
    return a < b ? a : b;
}

long long find_max_product(int arr[], int num_element){
    long long max_ending = arr[0];
    long long min_ending = arr[0];
    long long max_so_far = arr[0];
    for (int i = 1; i < num_element; i++){
        long long tmp = max_ending;
        long long val = arr[i];
        max_ending = max_ll(val, max_ll(val * max_ending, val * min_ending));
        min_ending = min_ll(val, min_ll(val * tmp, val * min_ending));
        if (max_ending > max_so_far){
            max_so_far = max_ending;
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
    long long result = find_max_product(arr, num_element);
    printf("%lld", result);
    return 0;
}
