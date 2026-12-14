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

void print_paths(Node* root, int path[], int path_len){
    if (root == NULL) return;
    path[path_len] = root->data;
    path_len += 1;
    if (root->lp == NULL && root->rp == NULL){
        for (int i = 0; i < path_len; i++){
            if (i > 0) printf(" -> ");
            printf("%d", path[i]);
        }
        printf("\n");
        return;
    }
    print_paths(root->lp, path, path_len);
    print_paths(root->rp, path, path_len);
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
    int path[num_elements];
    print_paths(root, path, 0);
    return 0;
}
