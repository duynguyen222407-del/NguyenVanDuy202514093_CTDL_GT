#include<stdio.h>

void print_max_subarray(int arr[], int num_element){
    long long max_so_far = arr[0];
    long long max_ending_here = arr[0];
    int start = 0;
    int end = 0;
    int beg = 0;
    for (int i = 1; i < num_element; i++){
        if (arr[i] > max_ending_here + arr[i]){
            max_ending_here = arr[i];
            beg = i;
        }
        else{
            max_ending_here += arr[i];
        }
        if (max_ending_here > max_so_far){
            max_so_far = max_ending_here;
            start = beg;
            end = i;
        }
    }
    printf("Max sum: %lld\n", max_so_far);
    printf("Subarray:");
    for (int i = start; i <= end; i++){
        printf(" %d", arr[i]);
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
    print_max_subarray(arr, num_element);
    return 0;
}
