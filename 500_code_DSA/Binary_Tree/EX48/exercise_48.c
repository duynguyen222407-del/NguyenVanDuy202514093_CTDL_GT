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

Node* create_BinaryTree(int* parent, int n){
    Node** nodes = (Node**) malloc(sizeof(Node*) * n);
    for (int i = 0; i < n; i++){
        nodes[i] = create_Node(i);
    }
    Node* root = NULL;
    for (int i = 0; i < n; i++){
        if (parent[i] == -1){
            root = nodes[i];
        } else if (parent[i] >= 0 && parent[i] < n){
            Node* p = nodes[parent[i]];
            if (p->lp == NULL){
                p->lp = nodes[i];
            } else {
                p->rp = nodes[i];
            }
        }
    }
    free(nodes);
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
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) return 0;
    int* parent = (int*) malloc(sizeof(int) * n);
    for (int i = 0; i < n; i++){
        scanf("%d", &parent[i]);
    }
    Node* root = create_BinaryTree(parent, n);
    int first = 1;
    inorder_traverse(root, &first);
    free(parent);
    free_tree(root);
    return 0;
}
