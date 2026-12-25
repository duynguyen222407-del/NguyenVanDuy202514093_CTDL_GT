#include<stdio.h>
#include<stdlib.h>
#include<limits.h>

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
    if (index < n && arr[index] != -1){
        *root = create_Node(arr[index]);
        create_BinaryTree(&(*root) -> lp, arr, n, 2*index + 1);
        create_BinaryTree(&(*root) -> rp, arr, n, 2*index + 2);
    }
}

int find_min_and_max_diff(Node* root, int* max_diff){
    if (root == NULL) return INT_MAX;
    int left_min = find_min_and_max_diff(root->lp, max_diff);
    int right_min = find_min_and_max_diff(root->rp, max_diff);
    int sub_min = (left_min < right_min) ? left_min : right_min;
    if (sub_min != INT_MAX){
        int diff = root->data - sub_min;
        if (diff > *max_diff) *max_diff = diff;
    }
    return (root->data < sub_min) ? root->data : sub_min;
}

int find_max_difference(Node* root){
    int max_diff = INT_MIN;
    find_min_and_max_diff(root, &max_diff);
    if (max_diff == INT_MIN) return 0;
    return max_diff;
}

void free_tree(Node* root){
    if (root == NULL) return;
    free_tree(root->lp);
    free_tree(root->rp);
    free(root);
}

int main(){
    Node* root = NULL;
    int num_elements;
    if (scanf("%d", &num_elements) != 1 || num_elements <= 0){
        printf("0");
        return 0;
    }
    int* arr = (int*) malloc(sizeof(int) * num_elements);
    for (int i = 0; i < num_elements; i++){
        scanf("%d", &arr[i]);
    }
    create_BinaryTree(&root, arr, num_elements, 0);
    int result = find_max_difference(root);
    printf("%d", result);
    free(arr);
    free_tree(root);
    return 0;
}
