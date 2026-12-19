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
    if (index < n){
        *root = create_Node(arr[index]);
        create_BinaryTree(&(*root) -> lp, arr, n, 2*index + 1);
        create_BinaryTree(&(*root) -> rp, arr, n, 2*index + 2);
    }
}

int is_BST(Node* root, long long min_val, long long max_val){
    if (root == NULL) return 1;
    if (root->data <= min_val || root->data >= max_val) return 0;
    return is_BST(root->lp, min_val, root->data)
        && is_BST(root->rp, root->data, max_val);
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
    int check = is_BST(root, LLONG_MIN, LLONG_MAX);
    if (check) printf("True");
    else printf("False");
    return 0;
}
