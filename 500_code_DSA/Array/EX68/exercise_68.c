#include<stdio.h>
#include<limits.h>

void find_max_product_triplet(int arr[], int num_element){
    long long max1 = LLONG_MIN;
    long long max2 = LLONG_MIN;
    long long max3 = LLONG_MIN;
    long long min1 = LLONG_MAX;
    long long min2 = LLONG_MAX;
    for (int i = 0; i < num_element; i++){
        long long val = arr[i];
        if (val > max1){
            max3 = max2;
            max2 = max1;
            max1 = val;
        }
        else if (val > max2){
            max3 = max2;
            max2 = val;
        }
        else if (val > max3){
            max3 = val;
        }
        if (val < min1){
            min2 = min1;
            min1 = val;
        }
        else if (val < min2){
            min2 = val;
        }
    }
    long long prod1 = max1 * max2 * max3;
    long long prod2 = min1 * min2 * max1;
    if (prod1 >= prod2){
        printf("Triplet: %lld %lld %lld\nMax product: %lld", max1, max2, max3, prod1);
    }
    else{
        printf("Triplet: %lld %lld %lld\nMax product: %lld", min1, min2, max1, prod2);
    }
}

int main(){
    int num_element;
    scanf("%d", &num_element);
    if (num_element < 3){
        printf("No triplet exists");
        return 0;
    }
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    find_max_product_triplet(arr, num_element);
    return 0;
}
