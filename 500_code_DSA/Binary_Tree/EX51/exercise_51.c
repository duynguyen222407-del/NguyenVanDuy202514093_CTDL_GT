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

int is_unival_subtree(Node* root, int* count){
    if (root == NULL) return 1;
    int left_ok = is_unival_subtree(root->lp, count);
    int right_ok = is_unival_subtree(root->rp, count);
    if (!left_ok || !right_ok) return 0;
    if (root->lp != NULL && root->lp->data != root->data) return 0;
    if (root->rp != NULL && root->rp->data != root->data) return 0;
    (*count)++;
    return 1;
}

int count_unival_subtrees(Node* root){
    int count = 0;
    is_unival_subtree(root, &count);
    return count;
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
    int result = count_unival_subtrees(root);
    printf("%d", result);
    free(arr);
    free_tree(root);
    return 0;
}
