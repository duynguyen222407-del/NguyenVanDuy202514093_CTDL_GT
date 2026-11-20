#include<stdio.h>

int is_min_heap(int arr[], int num_element){
    if (num_element <= 1){
        return 1;
    }
    for (int i = 0; i <= (num_element - 2) / 2; i++){
        int left = 2 * i + 1;
        int right = 2 * i + 2;
        if (left < num_element && arr[i] > arr[left]){
            return 0;
        }
        if (right < num_element && arr[i] > arr[right]){
            return 0;
        }
    }
    return 1;
}

int main(){
    int num_element;
    scanf("%d", &num_element);
    if (num_element <= 0){
        printf("Min heap");
        return 0;
    }
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    if (is_min_heap(arr, num_element)){
        printf("Min heap");
    }
    else{
        printf("Not a min heap");
    }
    return 0;
}
