#include<stdio.h>

int binary_search(int arr[], int num_element, int target, int search_first){
    int left = 0;
    int right = num_element - 1;
    int result = -1;
    while (left <= right){
        int mid = left + (right - left) / 2;
        if (arr[mid] == target){
            result = mid;
            if (search_first){
                right = mid - 1;
            }
            else{
                left = mid + 1;
            }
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

int count_occurrences(int arr[], int num_element, int target){
    int first = binary_search(arr, num_element, target, 1);
    if (first == -1) return 0;
    int last = binary_search(arr, num_element, target, 0);
    return last - first + 1;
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
    int count = count_occurrences(arr, num_element, target);
    printf("%d", count);
    return 0;
}
