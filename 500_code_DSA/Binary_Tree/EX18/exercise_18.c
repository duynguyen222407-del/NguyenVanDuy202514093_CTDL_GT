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

int convert_sum_tree(Node* root){
    if (root == NULL) return 0;
    int left_sum = convert_sum_tree(root->lp);
    int right_sum = convert_sum_tree(root->rp);
    int old_val = root->data;
    root->data = left_sum + right_sum;
    return old_val + root->data;
}

void preorder_traverse(Node* root){
    if (root == NULL) return;
    printf("%d ", root->data);
    preorder_traverse(root->lp);
    preorder_traverse(root->rp);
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
    convert_sum_tree(root);
    preorder_traverse(root);
    return 0;
}
