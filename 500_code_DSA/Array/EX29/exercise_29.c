#include<stdio.h>
#include<stdlib.h>

int hash_key(long long key, int mask){
    unsigned long long u = (unsigned long long)key;
    u ^= u >> 33;
    u *= 0xff51afd7ed558ccdULL;
    u ^= u >> 33;
    return (int)(u & (unsigned long long)mask);
}

int map_find(long long keys[], int vals[], char used[], int mask, long long key, int *out_val){
    int idx = hash_key(key, mask);
    while (used[idx]){
        if (keys[idx] == key){
            *out_val = vals[idx];
            return 1;
        }
        idx = (idx + 1) & mask;
    }
    return 0;
}

void map_insert_if_absent(long long keys[], int vals[], char used[], int mask, long long key, int val){
    int idx = hash_key(key, mask);
    while (used[idx]){
        if (keys[idx] == key){
            return;
        }
        idx = (idx + 1) & mask;
    }
    used[idx] = 1;
    keys[idx] = key;
    vals[idx] = val;
}

void find_subarray_with_sum(int arr[], int num_element, long long target){
    int table_size = 16;
    while (table_size < 2 * (num_element + 2)){
        table_size <<= 1;
    }
    int mask = table_size - 1;
    long long *keys = (long long *)malloc((size_t)table_size * sizeof(long long));
    int *vals = (int *)malloc((size_t)table_size * sizeof(int));
    char *used = (char *)calloc((size_t)table_size, sizeof(char));
    if (keys == NULL || vals == NULL || used == NULL){
        free(keys);
        free(vals);
        free(used);
        return;
    }
    map_insert_if_absent(keys, vals, used, mask, 0, -1);
    long long sum = 0;
    int check = 0;
    int start = -1;
    int end = -1;
    for (int i = 0; i < num_element; i++){
        sum += arr[i];
        int prev_index = -1;
        if (map_find(keys, vals, used, mask, sum - target, &prev_index)){
            start = prev_index + 1;
            end = i;
            check = 1;
            break;
        }
        map_insert_if_absent(keys, vals, used, mask, sum, i);
    }
    if (check){
        printf("Subarray found from index %d to %d\n", start, end);
        printf("Elements:");
        for (int i = start; i <= end; i++){
            printf(" %d", arr[i]);
        }
    }
    else{
        printf("Subarray not found");
    }
    free(keys);
    free(vals);
    free(used);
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
    find_subarray_with_sum(arr, num_element, target);
    return 0;
}
