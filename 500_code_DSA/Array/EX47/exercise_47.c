#include<stdio.h>
#include<limits.h>

long long find_max_product_subset(int arr[], int num_element){
    if (num_element == 1){
        return arr[0];
    }
    long long product = 1;
    long long max_neg = LLONG_MIN;
    int neg_count = 0;
    int pos_count = 0;
    int zero_count = 0;
    for (int i = 0; i < num_element; i++){
        if (arr[i] == 0){
            zero_count++;
        }
        else{
            product *= arr[i];
            if (arr[i] < 0){
                neg_count++;
                if (arr[i] > max_neg){
                    max_neg = arr[i];
                }
            }
            else{
                pos_count++;
            }
        }
    }
    if (zero_count == num_element){
        return 0;
    }
    if (neg_count == 1 && pos_count == 0 && zero_count > 0){
        return 0;
    }
    if (neg_count % 2 == 1){
        product /= max_neg;
    }
    return product;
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
    long long result = find_max_product_subset(arr, num_element);
    printf("%lld", result);
    return 0;
}
