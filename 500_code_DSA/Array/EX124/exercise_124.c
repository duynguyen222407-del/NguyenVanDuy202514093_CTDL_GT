#include<stdio.h>

int find_smallest_missing(int arr[], int num_element){
    int left = 0;
    int right = num_element - 1;
    while (left <= right){
        int mid = left + (right - left) / 2;
        if (arr[mid] == mid){
            left = mid + 1;
        }
        else{
            right = mid - 1;
        }
    }
    return left;
}

int main(){
    int num_element;
    scanf("%d", &num_element);
    if (num_element <= 0){
        printf("Smallest missing element: 0");
        return 0;
    }
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    int result = find_smallest_missing(arr, num_element);
    printf("Smallest missing element: %d", result);
    return 0;
}
