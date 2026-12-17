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
    if (index < n && arr[index] != -1){
        *root = create_Node(arr[index]);
        create_BinaryTree(&(*root) -> lp, arr, n, 2*index + 1);
        create_BinaryTree(&(*root) -> rp, arr, n, 2*index + 2);
    }
}

Node* remove_half_nodes(Node* root){
    if (root == NULL) return NULL;
    root->lp = remove_half_nodes(root->lp);
    root->rp = remove_half_nodes(root->rp);
    if ((root->lp == NULL && root->rp == NULL) || (root->lp != NULL && root->rp != NULL)){
        return root;
    }
    Node* child = (root->lp != NULL) ? root->lp : root->rp;
    free(root);
    return child;
}

void inorder_traverse(Node* root, int* first){
    if (root == NULL) return;
    inorder_traverse(root->lp, first);
    if (!(*first)) printf(" ");
    printf("%d", root->data);
    *first = 0;
    inorder_traverse(root->rp, first);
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
    if (scanf("%d", &num_elements) != 1 || num_elements <= 0) return 0;
    int* arr = (int*) malloc(sizeof(int) * num_elements);
    for (int i = 0; i < num_elements; i++){
        scanf("%d", &arr[i]);
    }
    create_BinaryTree(&root, arr, num_elements, 0);
    root = remove_half_nodes(root);
    int first = 1;
    inorder_traverse(root, &first);
    free(arr);
    free_tree(root);
    return 0;
}
