#include<stdio.h>

int count_ones(int arr[], int num_element){
    int left = 0;
    int right = num_element - 1;
    int first_one = -1;
    while (left <= right){
        int mid = left + (right - left) / 2;
        if (arr[mid] == 1){
            first_one = mid;
            right = mid - 1;
        }
        else{
            left = mid + 1;
        }
    }
    if (first_one == -1) return 0;
    return num_element - first_one;
}

int main(){
    int num_element;
    scanf("%d", &num_element);
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    int result = count_ones(arr, num_element);
    printf("%d", result);
    return 0;
}
