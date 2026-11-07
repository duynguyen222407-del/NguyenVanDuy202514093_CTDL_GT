#include<stdio.h>

void rearrange_array(long long arr[], int num_element){
    for (int i = 0; i < num_element; i++){
        arr[arr[i] % num_element] += (long long)i * num_element;
    }
    for (int i = 0; i < num_element; i++){
        arr[i] /= num_element;
    }
}

void print_array(long long arr[], int num_element){
    for (int i = 0; i < num_element; i++){
        if (i > 0){
            printf(" ");
        }
        printf("%lld", arr[i]);
    }
}

int main(){
    int num_element;
    if (scanf("%d", &num_element) != 1 || num_element <= 0){
        return 0;
    }
    long long arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%lld", &arr[i]);
    }
    rearrange_array(arr, num_element);
    print_array(arr, num_element);
    return 0;
}
