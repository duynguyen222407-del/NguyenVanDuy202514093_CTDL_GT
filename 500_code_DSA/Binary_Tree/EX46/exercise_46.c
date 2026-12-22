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

int count_nodes(Node* root){
    if (root == NULL) return 0;
    return 1 + count_nodes(root->lp) + count_nodes(root->rp);
}

void print_leaf_to_root(Node* root, int* path, int depth){
    if (root == NULL) return;
    path[depth] = root->data;
    if (root->lp == NULL && root->rp == NULL){
        for (int i = depth; i >= 0; i--){
            if (i < depth) printf(" -> ");
            printf("%d", path[i]);
        }
        printf("\n");
        return;
    }
    print_leaf_to_root(root->lp, path, depth + 1);
    print_leaf_to_root(root->rp, path, depth + 1);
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
    int total = count_nodes(root);
    if (total > 0){
        int* path = (int*) malloc(sizeof(int) * total);
        print_leaf_to_root(root, path, 0);
        free(path);
    }
    free(arr);
    free_tree(root);
    return 0;
}
