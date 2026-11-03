#include<stdio.h>

long long find_max_sum_path(int arr_x[], int size_x, int arr_y[], int size_y){
    long long sum = 0;
    long long sum_x = 0;
    long long sum_y = 0;
    int i = 0;
    int j = 0;
    while (i < size_x && j < size_y){
        while (i < size_x - 1 && arr_x[i] == arr_x[i + 1]){
            sum_x += arr_x[i];
            i++;
        }
        while (j < size_y - 1 && arr_y[j] == arr_y[j + 1]){
            sum_y += arr_y[j];
            j++;
        }
        if (arr_y[j] < arr_x[i]){
            sum_y += arr_y[j];
            j++;
        }
        else if (arr_x[i] < arr_y[j]){
            sum_x += arr_x[i];
            i++;
        }
        else{
            sum += (sum_x > sum_y ? sum_x : sum_y) + arr_x[i];
            i++;
            j++;
            sum_x = 0;
            sum_y = 0;
        }
    }
    while (i < size_x){
        sum_x += arr_x[i];
        i++;
    }
    while (j < size_y){
        sum_y += arr_y[j];
        j++;
    }
    sum += (sum_x > sum_y ? sum_x : sum_y);
    return sum;
}

int main(){
    int size_x;
    if (scanf("%d", &size_x) != 1 || size_x < 0){
        return 0;
    }
    int arr_x[size_x > 0 ? size_x : 1];
    for (int i = 0; i < size_x; i++){
        scanf("%d", &arr_x[i]);
    }
    int size_y;
    if (scanf("%d", &size_y) != 1 || size_y < 0){
        return 0;
    }
    int arr_y[size_y > 0 ? size_y : 1];
    for (int i = 0; i < size_y; i++){
        scanf("%d", &arr_y[i]);
    }
    long long result = find_max_sum_path(arr_x, size_x, arr_y, size_y);
    printf("%lld", result);
    return 0;
}
