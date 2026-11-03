#include<stdio.h>
#include<limits.h>

int find_smallest_subarray(int arr[], int num_element, long long k){
    long long window_sum = 0;
    int min_len = INT_MAX;
    int left = 0;
    for (int right = 0; right < num_element; right++){
        window_sum += arr[right];
        while (window_sum > k && left <= right){
            if (right - left + 1 < min_len){
                min_len = right - left + 1;
            }
            window_sum -= arr[left];
            left++;
        }
    }
    return min_len;
}

int main(){
    long long k;
    if (scanf("%lld", &k) != 1){
        return 0;
    }
    int num_element;
    if (scanf("%d", &num_element) != 1 || num_element <= 0){
        return 0;
    }
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    int result = find_smallest_subarray(arr, num_element, k);
    if (result == INT_MAX){
        printf("No subarray exists");
    }
    else{
        printf("Smallest length: %d", result);
    }
    return 0;
}
