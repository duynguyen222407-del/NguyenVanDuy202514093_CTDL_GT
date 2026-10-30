#include<stdio.h>

int find_index_of_zero(int arr[], int num_element){
    int max_count = 0;
    int max_index = -1;
    int prev_zero_index = -1;
    int count = 0;
    for (int i = 0; i < num_element; i++){
        if (arr[i] == 1){
            count++;
        }
        else{
            count = i - prev_zero_index;
            prev_zero_index = i;
        }
        if (count > max_count){
            max_count = count;
            max_index = prev_zero_index;
        }
    }
    return max_index;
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
    int result = find_index_of_zero(arr, num_element);
    if (result == -1){
        printf("No zero found");
    }
    else{
        printf("Index: %d", result);
    }
    return 0;
}
