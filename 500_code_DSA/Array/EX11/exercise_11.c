#include<stdio.h>

void merge_arrays(int arr_x[], int size_x, int arr_y[], int size_y){
    int k = 0;
    for (int i = 0; i < size_x; i++){
        if (arr_x[i] != 0){
            arr_x[k] = arr_x[i];
            k++;
        }
    }
    int i = k - 1;
    int j = size_y - 1;
    int idx = k + size_y - 1;
    while (i >= 0 && j >= 0){
        if (arr_x[i] > arr_y[j]){
            arr_x[idx] = arr_x[i];
            i--;
        }
        else{
            arr_x[idx] = arr_y[j];
            j--;
        }
        idx--;
    }
    while (j >= 0){
        arr_x[idx] = arr_y[j];
        j--;
        idx--;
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
    int size_x;
    if (scanf("%d", &size_x) != 1 || size_x <= 0){
        return 0;
    }
    int arr_x[size_x];
    for (int i = 0; i < size_x; i++){
        scanf("%d", &arr_x[i]);
    }
    int size_y;
    scanf("%d", &size_y);
    int arr_y[size_y > 0 ? size_y : 1];
    for (int i = 0; i < size_y; i++){
        scanf("%d", &arr_y[i]);
    }
    merge_arrays(arr_x, size_x, arr_y, size_y);
    print_array(arr_x, size_x);
    return 0;
}
