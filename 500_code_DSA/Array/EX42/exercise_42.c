#include<stdio.h>

void sort_one_swap(int arr[], int num_element){
    if (num_element <= 1){
        return;
    }
    int x = -1;
    int y = -1;
    int prev = arr[0];
    for (int i = 1; i < num_element; i++){
        if (prev > arr[i]){
            if (x == -1){
                x = i - 1;
                y = i;
            }
            else{
                y = i;
            }
        }
        prev = arr[i];
    }
    if (x != -1){
        int tmp = arr[x];
        arr[x] = arr[y];
        arr[y] = tmp;
    }
}

void print_array(int arr[], int num_element){
    for (int i = 0; i < num_element; i++){
        if (i > 0){
            printf(" ");
        }
        printf("%d", arr[i]);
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
    sort_one_swap(arr, num_element);
    print_array(arr, num_element);
    return 0;
}
