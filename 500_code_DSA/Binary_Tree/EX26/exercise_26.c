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

int is_present(Node* root, int key){
    if (root == NULL) return 0;
    if (root->data == key) return 1;
    return is_present(root->lp, key) || is_present(root->rp, key);
}

Node* find_LCA(Node* root, int x, int y){
    if (root == NULL) return NULL;
    if (root->data == x || root->data == y) return root;
    Node* left_lca = find_LCA(root->lp, x, y);
    Node* right_lca = find_LCA(root->rp, x, y);
    if (left_lca != NULL && right_lca != NULL) return root;
    return (left_lca != NULL) ? left_lca : right_lca;
}

int main(){
    int x, y;
    scanf("%d %d", &x, &y);
    Node* root = NULL;
    int num_elements;
    scanf("%d", &num_elements);
    int arr[num_elements];
    for (int i = 0; i < num_elements; i++){
        scanf("%d", &arr[i]);
    }
    create_BinaryTree(&root, arr, num_elements, 0);
    if (is_present(root, x) && is_present(root, y)){
        Node* lca = find_LCA(root, x, y);
        printf("%d", lca->data);
    }
    else{
        printf("LCA not found");
    }
    return 0;
}
