#include<stdio.h>
#include<limits.h>

void find_smallest_window(int arr[], int num_element){
    int left_index = -1;
    int right_index = -1;
    int max_so_far = INT_MIN;
    for (int i = 0; i < num_element; i++){
        if (arr[i] > max_so_far){
            max_so_far = arr[i];
        }
        if (arr[i] < max_so_far){
            right_index = i;
        }
    }
    int min_so_far = INT_MAX;
    for (int i = num_element - 1; i >= 0; i--){
        if (arr[i] < min_so_far){
            min_so_far = arr[i];
        }
        if (arr[i] > min_so_far){
            left_index = i;
        }
    }
    if (left_index == -1){
        printf("Array is already sorted");
    }
    else{
        printf("Sort array from index %d to %d", left_index, right_index);
    }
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
    find_smallest_window(arr, num_element);
    return 0;
}
