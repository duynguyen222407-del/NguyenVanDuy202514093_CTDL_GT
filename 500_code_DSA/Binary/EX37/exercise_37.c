#include<stdio.h>
#include<stdint.h>

void find_all_odd(int arr[], int num_element){
    uint64_t mask = 0ULL;
    for (int i = 0; i < num_element; i++){
        if (arr[i] >= 0 && arr[i] < 64){
            mask ^= (1ULL << arr[i]);
        }
    }
    if (mask == 0ULL){
        printf("None");
        return;
    }
    int first = 1;
    for (int val = 0; val < 64; val++){
        if ((mask >> val) & 1ULL){
            if (!first){
                printf(" ");
            }
            printf("%d", val);
            first = 0;
        }
    }
}

int main(){
    int num_element;
    scanf("%d", &num_element);
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    find_all_odd(arr, num_element);
    return 0;
}
