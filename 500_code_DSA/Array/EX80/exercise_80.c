#include<stdio.h>

int count_distinct_abs(int arr[], int num_element){
    int left = 0;
    int right = num_element - 1;
    int result = 0;
    while (left <= right){
        while (left < right && arr[left] == arr[left + 1]){
            left++;
        }
        while (left < right && arr[right] == arr[right - 1]){
            right--;
        }
        if (left == right){
            result++;
            break;
        }
        long long sum = (long long)arr[left] + (long long)arr[right];
        if (sum == 0){
            result++;
            left++;
            right--;
        }
        else if (sum < 0){
            result++;
            left++;
        }
        else{
            result++;
            right--;
        }
    }
    return result;
}

int main(){
    int num_element;
    scanf("%d", &num_element);
    if (num_element <= 0){
        printf("Distinct absolute values: 0");
        return 0;
    }
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    int result = count_distinct_abs(arr, num_element);
    printf("Distinct absolute values: %d", result);
    return 0;
}
