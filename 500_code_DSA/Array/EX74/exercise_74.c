#include<stdio.h>
#include<stdlib.h>

int is_consecutive(int arr[], int num_element){
    if (num_element <= 0){
        return 0;
    }
    if (num_element == 1){
        return 1;
    }
    int min_val = arr[0];
    int max_val = arr[0];
    for (int i = 1; i < num_element; i++){
        if (arr[i] < min_val){
            min_val = arr[i];
        }
        if (arr[i] > max_val){
            max_val = arr[i];
        }
    }
    if ((long long)max_val - (long long)min_val != (long long)num_element - 1){
        return 0;
    }
    int *visited = (int *)calloc(num_element, sizeof(int));
    int check = 1;
    for (int i = 0; i < num_element; i++){
        int idx = (int)((long long)arr[i] - (long long)min_val);
        if (visited[idx] == 1){
            check = 0;
            break;
        }
        visited[idx] = 1;
    }
    free(visited);
    return check;
}

int main(){
    int num_element;
    scanf("%d", &num_element);
    if (num_element <= 0){
        printf("Not consecutive");
        return 0;
    }
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    if (is_consecutive(arr, num_element)){
        printf("Consecutive");
    }
    else{
        printf("Not consecutive");
    }
    return 0;
}
