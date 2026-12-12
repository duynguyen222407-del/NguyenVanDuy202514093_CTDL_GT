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

void convert_mirror(Node* root){
    if (root == NULL) return;
    Node* tmp = root->lp;
    root->lp = root->rp;
    root->rp = tmp;
    convert_mirror(root->lp);
    convert_mirror(root->rp);
}

void inorder_traverse(Node* root){
    if (root == NULL) return;
    inorder_traverse(root->lp);
    printf("%d ", root->data);
    inorder_traverse(root->rp);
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
    convert_mirror(root);
    inorder_traverse(root);
    return 0;
}
