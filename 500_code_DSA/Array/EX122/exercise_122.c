#include<stdio.h>

int find_first(int arr[], int num_element, int target){
    int left = 0;
    int right = num_element - 1;
    int result = -1;
    while (left <= right){
        int mid = left + (right - left) / 2;
        if (arr[mid] == target){
            result = mid;
            right = mid - 1;
        }
        else if (arr[mid] < target){
            left = mid + 1;
        }
        else{
            right = mid - 1;
        }
    }
    return result;
}

int find_last(int arr[], int num_element, int target){
    int left = 0;
    int right = num_element - 1;
    int result = -1;
    while (left <= right){
        int mid = left + (right - left) / 2;
        if (arr[mid] == target){
            result = mid;
            left = mid + 1;
        }
        else if (arr[mid] < target){
            left = mid + 1;
        }
        else{
            right = mid - 1;
        }
    }
    return result;
}

int main(){
    int target;
    scanf("%d", &target);
    int num_element;
    scanf("%d", &num_element);
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    int first = find_first(arr, num_element, target);
    int last = find_last(arr, num_element, target);
    if (first == -1){
        printf("Element not found");
    }
    else{
        printf("First: %d\nLast: %d", first, last);
    }
    return 0;
}
