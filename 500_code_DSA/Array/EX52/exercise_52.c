#include<stdio.h>

int find_odd_element(int arr[], int n){
    int result = 0;
    for (int i = 0; i < n; i++){
        result = result ^ arr[i];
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
    int result = find_odd_element(arr, num_element);
    printf("%d", result);
    return 0;
}
