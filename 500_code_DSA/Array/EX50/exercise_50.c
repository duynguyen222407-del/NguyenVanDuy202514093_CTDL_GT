#include<stdio.h>
#include<stdlib.h>

void merge(int arr[], int left, int mid, int right){
    int n1 = mid - left + 1;
    int n2 = right - mid;
    int *left_arr = (int *)malloc((size_t)n1 * sizeof(int));
    int *right_arr = (int *)malloc((size_t)n2 * sizeof(int));
    for (int i = 0; i < n1; i++){
        left_arr[i] = arr[left + i];
    }
    for (int j = 0; j < n2; j++){
        right_arr[j] = arr[mid + 1 + j];
    }
    int i = 0;
    int j = 0;
    int k = left;
    while (i < n1 && j < n2){
        if (left_arr[i] <= right_arr[j]){
            arr[k] = left_arr[i];
            i++;
        }
        else{
            arr[k] = right_arr[j];
            j++;
        }
        k++;
    }
    while (i < n1){
        arr[k] = left_arr[i];
        i++;
        k++;
    }
    while (j < n2){
        arr[k] = right_arr[j];
        j++;
        k++;
    }
    free(left_arr);
    free(right_arr);
}

void merge_sort(int arr[], int left, int right){
    if (left < right){
        int mid = left + (right - left) / 2;
        merge_sort(arr, left, mid);
        merge_sort(arr, mid + 1, right);
        merge(arr, left, mid, right);
    }
}

void find_quadruplets(int arr[], int num_element, long long target){
    if (num_element < 4){
        printf("Quadruplet does not exist");
        return;
    }
    merge_sort(arr, 0, num_element - 1);
    int check = 0;
    for (int i = 0; i < num_element - 3; i++){
        if (i > 0 && arr[i] == arr[i - 1]){
            continue;
        }
        for (int j = i + 1; j < num_element - 2; j++){
            if (j > i + 1 && arr[j] == arr[j - 1]){
                continue;
            }
            int left = j + 1;
            int right = num_element - 1;
            while (left < right){
                long long sum = (long long)arr[i] + arr[j] + arr[left] + arr[right];
                if (sum == target){
                    printf("(%d, %d, %d, %d)\n", arr[i], arr[j], arr[left], arr[right]);
                    check = 1;
                    int val_left = arr[left];
                    while (left < right && arr[left] == val_left){
                        left++;
                    }
                    int val_right = arr[right];
                    while (left < right && arr[right] == val_right){
                        right--;
                    }
                }
                else if (sum < target){
                    left++;
                }
                else{
                    right--;
                }
            }
        }
    }
    if (!check){
        printf("Quadruplet does not exist");
    }
}

int main(){
    long long target;
    if (scanf("%lld", &target) != 1){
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
    find_quadruplets(arr, num_element, target);
    return 0;
}
