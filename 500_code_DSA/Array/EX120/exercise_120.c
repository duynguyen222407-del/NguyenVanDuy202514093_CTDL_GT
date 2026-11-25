#include<stdio.h>

int find_rotation_count(int arr[], int num_element){
    int left = 0;
    int right = num_element - 1;
    while (left <= right){
        if (arr[left] <= arr[right]){
            return left;
        }
        int mid = left + (right - left) / 2;
        int next = (mid + 1) % num_element;
        int prev = (mid - 1 + num_element) % num_element;
        if (arr[mid] <= arr[next] && arr[mid] <= arr[prev]){
            return mid;
        }
        else if (arr[mid] <= arr[right]){
            right = mid - 1;
        }
        else if (arr[mid] >= arr[left]){
            left = mid + 1;
        }
    }
    return 0;
}

int main(){
    int num_element;
    scanf("%d", &num_element);
    if (num_element <= 0){
        printf("Rotations: 0");
        return 0;
    }
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    int result = find_rotation_count(arr, num_element);
    printf("Rotations: %d", result);
    return 0;
}
