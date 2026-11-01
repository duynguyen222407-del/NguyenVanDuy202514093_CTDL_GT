#include<stdio.h>

void find_longest_sequence(int arr[], int num_element, int k){
    int left = 0;
    int zero_count = 0;
    int window = 0;
    int left_index = 0;
    for (int right = 0; right < num_element; right++){
        if (arr[right] == 0){
            zero_count++;
        }
        while (zero_count > k){
            if (arr[left] == 0){
                zero_count--;
            }
            left++;
        }
        if (right - left + 1 > window){
            window = right - left + 1;
            left_index = left;
        }
    }
    if (window == 0){
        printf("Max length: 0");
    }
    else{
        printf("Max length: %d\nRange: [%d, %d]", window, left_index, left_index + window - 1);
    }
}

int main(){
    int k;
    if (scanf("%d", &k) != 1){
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
    find_longest_sequence(arr, num_element, k);
    return 0;
}
