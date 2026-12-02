#include<stdio.h>

void find_min_max(int arr[], int num_element, int* min_val, int* max_val){
    int i;
    if (num_element % 2 == 1){
        *min_val = arr[0];
        *max_val = arr[0];
        i = 1;
    }
    else{
        if (arr[0] < arr[1]){
            *min_val = arr[0];
            *max_val = arr[1];
        }
        else{
            *min_val = arr[1];
            *max_val = arr[0];
        }
        i = 2;
    }
    while (i < num_element - 1){
        if (arr[i] < arr[i + 1]){
            if (arr[i] < *min_val) *min_val = arr[i];
            if (arr[i + 1] > *max_val) *max_val = arr[i + 1];
        }
        else{
            if (arr[i + 1] < *min_val) *min_val = arr[i + 1];
            if (arr[i] > *max_val) *max_val = arr[i];
        }
        i += 2;
    }
}

int main(){
    int num_element;
    scanf("%d", &num_element);
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    int min_val, max_val;
    find_min_max(arr, num_element, &min_val, &max_val);
    printf("Min: %d\nMax: %d", min_val, max_val);
    return 0;
}
