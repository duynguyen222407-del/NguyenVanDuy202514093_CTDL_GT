#include<stdio.h>

int find_peak_index(int arr[], int num_element){
    int left = 0;
    int right = num_element - 1;
    while (left <= right){
        int mid = left + (right - left) / 2;
        int left_ok = (mid == 0 || arr[mid] >= arr[mid - 1]);
        int right_ok = (mid == num_element - 1 || arr[mid] >= arr[mid + 1]);
        if (left_ok && right_ok){
            return mid;
        }
        else if (mid > 0 && arr[mid - 1] > arr[mid]){
            right = mid - 1;
        }
        else{
            left = mid + 1;
        }
    }
    return -1;
}

int main(){
    int num_element;
    scanf("%d", &num_element);
    if (num_element <= 0){
        printf("No peak element");
        return 0;
    }
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    int peak_idx = find_peak_index(arr, num_element);
    printf("Peak element: %d (index %d)", arr[peak_idx], peak_idx);
    return 0;
}
