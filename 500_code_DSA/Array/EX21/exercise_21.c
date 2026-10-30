#include<stdio.h>

void find_max_diff(int arr[], int n){
    if (n < 2){
        printf("Non_existent");
        return;
    }
    int max_so_far = arr[n - 1];
    int max_diff = -1;
    int check = 0;
    for (int i = n - 2; i >= 0; i--){
        if (arr[i] >= max_so_far){
            max_so_far = arr[i];
        }
        else {
            int diff = max_so_far - arr[i];
            if (check == 0 || diff > max_diff){
                max_diff = diff;
                check = 1;
            }
        }
    }
    if (check) printf("%d", max_diff);
    else printf("Non_existent");
}

int main(){
    int num_element;
    scanf("%d", &num_element);
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    find_max_diff(arr, num_element);
    return 0;
}
