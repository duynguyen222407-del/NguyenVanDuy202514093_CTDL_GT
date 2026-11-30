#include<stdio.h>

void sort_array(int arr[], int num_element){
    for (int i = 0; i < num_element - 1; i++){
        for (int j = i + 1; j < num_element; j++){
            if (arr[i] > arr[j]){
                int tmp = arr[i];
                arr[i] = arr[j];
                arr[j] = tmp;
            }
        }
    }
}

void print_distinct_subsets(int arr[], int num_element){
    sort_array(arr, num_element);
    unsigned int total = 1U << num_element;
    for (unsigned int mask = 0U; mask < total; mask++){
        int valid = 1;
        for (int i = 1; i < num_element; i++){
            if (arr[i] == arr[i - 1] && ((mask >> i) & 1U) && !((mask >> (i - 1)) & 1U)){
                valid = 0;
                break;
            }
        }
        if (!valid){
            continue;
        }
        printf("{");
        int first = 1;
        for (int i = 0; i < num_element; i++){
            if ((mask >> i) & 1U){
                if (!first){
                    printf(", ");
                }
                printf("%d", arr[i]);
                first = 0;
            }
        }
        printf("}\n");
    }
}

int main(){
    int num_element;
    scanf("%d", &num_element);
    int size = num_element > 0 ? num_element : 1;
    int arr[size];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    print_distinct_subsets(arr, num_element);
    return 0;
}
