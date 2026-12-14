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

int find_level(Node* root, int key, int level){
    if (root == NULL) return -1;
    if (root->data == key) return level;
    int left_level = find_level(root->lp, key, level + 1);
    if (left_level != -1) return left_level;
    return find_level(root->rp, key, level + 1);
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
    if (find_level(root, x, 0) != -1 && find_level(root, y, 0) != -1){
        Node* lca = find_LCA(root, x, y);
        int dist = find_level(lca, x, 0) + find_level(lca, y, 0);
        printf("%d", dist);
    }
    else{
        printf("Node not found");
    }
    return 0;
}
