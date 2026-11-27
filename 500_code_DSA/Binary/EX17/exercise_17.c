#include<stdio.h>

int find_odd_occurring(int arr[], int num_element){
    int result = 0;
    for (int i = 0; i < num_element; i++){
        result ^= arr[i];
    }
    return result;
}

int main(){
    int num_element;
    scanf("%d", &num_element);
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    int result = find_odd_occurring(arr, num_element);
    printf("%d", result);
    return 0;
}
