#include<stdio.h>

void print_power_set(int arr[], int num_element){
    unsigned int total = 1U << num_element;
    for (unsigned int mask = 0U; mask < total; mask++){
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
    print_power_set(arr, num_element);
    return 0;
}
