#include<stdio.h>

int find_min_diff(int arr[], int num_element, int x, int y){
    int x_index = -1;
    int y_index = -1;
    int min_diff = num_element;
    for (int i = 0; i < num_element; i++){
        if (arr[i] == x){
            x_index = i;
            if (y_index != -1 && x_index - y_index < min_diff){
                min_diff = x_index - y_index;
            }
        }
        else if (arr[i] == y){
            y_index = i;
            if (x_index != -1 && y_index - x_index < min_diff){
                min_diff = y_index - x_index;
            }
        }
    }
    if (min_diff == num_element) return -1;
    return min_diff;
}

int main(){
    int x, y;
    scanf("%d %d", &x, &y);
    int num_element;
    scanf("%d", &num_element);
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    int result = find_min_diff(arr, num_element, x, y);
    if (result == -1){
        printf("Not found");
    }
    else{
        printf("%d", result);
    }
    return 0;
}
