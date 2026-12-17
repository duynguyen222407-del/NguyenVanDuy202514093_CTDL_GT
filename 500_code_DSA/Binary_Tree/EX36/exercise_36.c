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

void sink_node(Node* root){
    if (root == NULL) return;
    if (root->lp != NULL && root->lp->data != 0){
        int tmp = root->data;
        root->data = root->lp->data;
        root->lp->data = tmp;
        sink_node(root->lp);
    } else if (root->rp != NULL && root->rp->data != 0){
        int tmp = root->data;
        root->data = root->rp->data;
        root->rp->data = tmp;
        sink_node(root->rp);
    }
}

void sink_zeros(Node* root){
    if (root == NULL) return;
    sink_zeros(root->lp);
    sink_zeros(root->rp);
    if (root->data == 0){
        sink_node(root);
    }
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
    sink_zeros(root);
    int first = 1;
    inorder_traverse(root, &first);
    free(arr);
    free_tree(root);
    return 0;
}
