#include<stdio.h>

void reverse_range(int arr[], int left, int right){
    while (left < right){
        int tmp = arr[left];
        arr[left] = arr[right];
        arr[right] = tmp;
        left++;
        right--;
    }
}

void reverse_subarray_groups(int arr[], int num_element, int beg, int end, int m){
    if (m <= 1 || beg >= num_element || end < 0 || beg > end){
        return;
    }
    if (beg < 0){
        beg = 0;
    }
    if (end >= num_element){
        end = num_element - 1;
    }
    for (int i = beg; i + m - 1 <= end; i += m){
        reverse_range(arr, i, i + m - 1);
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
    int beg;
    int end;
    int m;
    if (scanf("%d %d %d", &beg, &end, &m) != 3){
        return 0;
    }
    int num_element;
    if (scanf("%d", &num_element) != 1 || num_element <= 0){
        return 0;
    }
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    reverse_subarray_groups(arr, num_element, beg, end, m);
    print_array(arr, num_element);
    return 0;
}
