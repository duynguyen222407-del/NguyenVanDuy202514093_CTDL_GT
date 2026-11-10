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

void find_pairs_with_diff(int arr[], int num_element, long long k){
    if (k < 0){
        k = -k;
    }
    if (num_element < 2){
        printf("No pairs found");
        return;
    }
    merge_sort(arr, 0, num_element - 1);
    int left = 0;
    int right = 1;
    int check = 0;
    while (left < num_element && right < num_element){
        long long diff = (long long)arr[right] - (long long)arr[left];
        if (diff == k){
            printf("(%d, %d)\n", arr[left], arr[right]);
            check = 1;
            int val_left = arr[left];
            while (left < num_element && arr[left] == val_left){
                left++;
            }
            int val_right = arr[right];
            while (right < num_element && arr[right] == val_right){
                right++;
            }
            if (right <= left){
                right = left + 1;
            }
        }
        else if (diff < k){
            right++;
        }
        else{
            left++;
            if (left == right){
                right++;
            }
        }
    }
    if (!check){
        printf("No pairs found");
    }
}

int main(){
    long long k;
    if (scanf("%lld", &k) != 1){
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
    find_pairs_with_diff(arr, num_element, k);
    return 0;
}
