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

Node* truncate_tree(Node* root, int k, int current_sum){
    if (root == NULL) return NULL;
    current_sum += root->data;
    if (root->lp == NULL && root->rp == NULL){
        if (current_sum < k){
            free(root);
            return NULL;
        }
        return root;
    }
    root->lp = truncate_tree(root->lp, k, current_sum);
    root->rp = truncate_tree(root->rp, k, current_sum);
    if (root->lp == NULL && root->rp == NULL){
        free(root);
        return NULL;
    }
    return root;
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
    int k, num_elements;
    if (scanf("%d", &k) != 1) return 0;
    if (scanf("%d", &num_elements) != 1 || num_elements <= 0){
        printf("Empty");
        return 0;
    }
    int* arr = (int*) malloc(sizeof(int) * num_elements);
    for (int i = 0; i < num_elements; i++){
        scanf("%d", &arr[i]);
    }
    Node* root = NULL;
    create_BinaryTree(&root, arr, num_elements, 0);
    root = truncate_tree(root, k, 0);
    if (root == NULL){
        printf("Empty");
    } else {
        int first = 1;
        inorder_traverse(root, &first);
    }
    free(arr);
    free_tree(root);
    return 0;
}
