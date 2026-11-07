#include<stdio.h>
#include<stdlib.h>

int find_longest_same_sum(int arr_x[], int arr_y[], int num_element){
    int size = 2 * num_element + 1;
    int *first_pos = (int *)malloc((size_t)size * sizeof(int));
    if (first_pos == NULL){
        return 0;
    }
    for (int i = 0; i < size; i++){
        first_pos[i] = -2;
    }
    first_pos[num_element] = -1;
    int sum_x = 0;
    int sum_y = 0;
    int max_len = 0;
    for (int i = 0; i < num_element; i++){
        sum_x += arr_x[i];
        sum_y += arr_y[i];
        int diff_idx = (sum_x - sum_y) + num_element;
        if (first_pos[diff_idx] == -2){
            first_pos[diff_idx] = i;
        }
        else{
            int len = i - first_pos[diff_idx];
            if (len > max_len){
                max_len = len;
            }
        }
    }
    free(first_pos);
    return max_len;
}

int main(){
    int num_element;
    if (scanf("%d", &num_element) != 1 || num_element <= 0){
        return 0;
    }
    int arr_x[num_element];
    int arr_y[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr_x[i]);
    }
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr_y[i]);
    }
    int result = find_longest_same_sum(arr_x, arr_y, num_element);
    printf("%d", result);
    return 0;
}
