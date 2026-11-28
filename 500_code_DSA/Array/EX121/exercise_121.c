#include<stdio.h>

int search_circular_array(int arr[], int num_element, int target){
    int left = 0;
    int right = num_element - 1;
    while (left <= right){
        int mid = left + (right - left) / 2;
        if (arr[mid] == target){
            return mid;
        }
        if (arr[mid] <= arr[right]){
            if (target > arr[mid] && target <= arr[right]){
                left = mid + 1;
            }
            else{
                right = mid - 1;
            }
        }
        else{
            if (target >= arr[left] && target < arr[mid]){
                right = mid - 1;
            }
            else{
                left = mid + 1;
            }
        }
    }
    return -1;
}

int main(){
    int target;
    scanf("%d", &target);
    int num_element;
    scanf("%d", &num_element);
    if (num_element <= 0){
        printf("Element not found");
        return 0;
    }
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    int result = search_circular_array(arr, num_element, target);
    if (result == -1){
        printf("Element not found");
    }
    else{
        printf("Element found at index %d", result);
    }
    return 0;
}
