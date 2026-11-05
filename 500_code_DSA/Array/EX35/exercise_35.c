#include<stdio.h>

long long trap_rain_water(int arr[], int num_element){
    if (num_element <= 2){
        return 0;
    }
    int left = 0;
    int right = num_element - 1;
    int max_left = arr[left];
    int max_right = arr[right];
    long long water = 0;
    while (left < right){
        if (max_left <= max_right){
            left++;
            if (arr[left] > max_left){
                max_left = arr[left];
            }
            else{
                water += max_left - arr[left];
            }
        }
        else{
            right--;
            if (arr[right] > max_right){
                max_right = arr[right];
            }
            else{
                water += max_right - arr[right];
            }
        }
    }
    return water;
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
    long long result = trap_rain_water(arr, num_element);
    printf("%lld", result);
    return 0;
}
