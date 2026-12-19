#include<stdio.h>
#include<stdlib.h>

typedef struct Node{
    int data;
    struct Node* lp;
    struct Node* rp;
} Node;

int find_max(int a, int b){
    return (a > b) ? a : b;
}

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

int max_root_to_leaf(Node* root){
    if (root == NULL) return 0;
    if (root->lp == NULL && root->rp == NULL) return root->data;
    if (root->lp == NULL) return root->data + max_root_to_leaf(root->rp);
    if (root->rp == NULL) return root->data + max_root_to_leaf(root->lp);
    return root->data + find_max(max_root_to_leaf(root->lp), max_root_to_leaf(root->rp));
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
    int result = max_root_to_leaf(root);
    printf("%d", result);
    return 0;
}
