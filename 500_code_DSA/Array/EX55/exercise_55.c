#include<stdio.h>

void find_ap_triplets(int arr[], int num_element){
    int check = 0;
    for (int j = 1; j < num_element - 1; j++){
        int left = j - 1;
        int right = j + 1;
        long long target = 2LL * arr[j];
        while (left >= 0 && right < num_element){
            long long sum = (long long)arr[left] + (long long)arr[right];
            if (sum == target){
                printf("%d %d %d\n", arr[left], arr[j], arr[right]);
                check = 1;
                left--;
                right++;
            }
            else if (sum < target){
                right++;
            }
            else{
                left--;
            }
        }
    }
    if (!check){
        printf("No triplet found");
    }
}

int main(){
    int num_element;
    scanf("%d", &num_element);
    if (num_element < 3){
        printf("No triplet found");
        return 0;
    }
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    find_ap_triplets(arr, num_element);
    return 0;
}
