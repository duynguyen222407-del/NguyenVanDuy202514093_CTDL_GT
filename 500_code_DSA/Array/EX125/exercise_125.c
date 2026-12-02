#include<stdio.h>

int find_floor_index(int arr[], int num_element, int target){
    int left = 0;
    int right = num_element - 1;
    int result = -1;
    while (left <= right){
        int mid = left + (right - left) / 2;
        if (arr[mid] == target){
            return mid;
        }
        else if (arr[mid] < target){
            result = mid;
            left = mid + 1;
        }
        else{
            right = mid - 1;
        }
    }
    return result;
}

int find_ceil_index(int arr[], int num_element, int target){
    int left = 0;
    int right = num_element - 1;
    int result = -1;
    while (left <= right){
        int mid = left + (right - left) / 2;
        if (arr[mid] == target){
            return mid;
        }
        else if (arr[mid] > target){
            result = mid;
            right = mid - 1;
        }
        else{
            left = mid + 1;
        }
    }
    return result;
}

int main(){
    int target;
    scanf("%d", &target);
    int num_element;
    scanf("%d", &num_element);
    if (num_element <= 0){
        printf("Floor: None\nCeil: None");
        return 0;
    }
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    int floor_idx = find_floor_index(arr, num_element, target);
    int ceil_idx = find_ceil_index(arr, num_element, target);
    if (floor_idx == -1){
        printf("Floor: None\n");
    }
    else{
        printf("Floor: %d\n", arr[floor_idx]);
    }
    if (ceil_idx == -1){
        printf("Ceil: None");
    }
    else{
        printf("Ceil: %d", arr[ceil_idx]);
    }
    return 0;
}
