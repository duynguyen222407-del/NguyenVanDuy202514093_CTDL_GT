#include<stdio.h>
#include<stdlib.h>

typedef struct Node{
    int data;
    struct Node* lp;
    struct Node* rp;
} Node;

Node* create_Node(int value){
    Node* new_node = (Node*) malloc(sizeof(Node));
    new_node -> data = value;
    new_node -> lp = NULL;
    new_node -> rp = NULL;
    return new_node;
}

void create_BinaryTree(Node** root, int* arr, int n, int index){
    if (index < n){
        *root = create_Node(arr[index]);
        create_BinaryTree(&(*root) -> lp, arr, n, 2*index + 1);
        create_BinaryTree(&(*root) -> rp, arr, n, 2*index + 2);
    }
}

void calc_vertical_sum(Node* root, int hd, int sum[], int offset, int* min_hd, int* max_hd){
    if (root == NULL) return;
    if (hd < *min_hd) *min_hd = hd;
    if (hd > *max_hd) *max_hd = hd;
    sum[hd + offset] += root->data;
    calc_vertical_sum(root->lp, hd - 1, sum, offset, min_hd, max_hd);
    calc_vertical_sum(root->rp, hd + 1, sum, offset, min_hd, max_hd);
}

int main(){
    Node* root = NULL;
    int num_elements;
    scanf("%d", &num_elements);
    int arr[num_elements];
    for (int i = 0; i < num_elements; i++){
        scanf("%d", &arr[i]);
    }
    create_BinaryTree(&root, arr, num_elements, 0);
    int size = 2 * num_elements + 1;
    int sum[size];
    for (int i = 0; i < size; i++){
        sum[i] = 0;
    }
    int min_hd = 0, max_hd = 0;
    calc_vertical_sum(root, 0, sum, num_elements, &min_hd, &max_hd);
    for (int i = min_hd; i <= max_hd; i++){
        printf("%d ", sum[i + num_elements]);
    }
    return 0;
}
