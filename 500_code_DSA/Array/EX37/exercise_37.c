#include<stdio.h>

void find_lds(int arr[], int num_element){
    int dp[num_element];
    int parent[num_element];
    for (int i = 0; i < num_element; i++){
        dp[i] = 1;
        parent[i] = -1;
    }
    int max_len = 1;
    int max_idx = 0;
    for (int i = 1; i < num_element; i++){
        for (int j = 0; j < i; j++){
            if (arr[j] > arr[i] && dp[j] + 1 > dp[i]){
                dp[i] = dp[j] + 1;
                parent[i] = j;
            }
        }
        if (dp[i] > max_len){
            max_len = dp[i];
            max_idx = i;
        }
    }
    int seq[max_len];
    int idx = max_len - 1;
    int curr = max_idx;
    while (curr != -1){
        seq[idx] = arr[curr];
        idx--;
        curr = parent[curr];
    }
    printf("Length: %d\n", max_len);
    printf("LDS:");
    for (int i = 0; i < max_len; i++){
        printf(" %d", seq[i]);
    }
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
    find_lds(arr, num_element);
    return 0;
}
