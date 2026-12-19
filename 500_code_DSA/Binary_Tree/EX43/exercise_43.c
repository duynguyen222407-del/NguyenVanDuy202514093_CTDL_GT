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

void collect_values(Node* root, int* vals, int* idx){
    if (root == NULL) return;
    collect_values(root->lp, vals, idx);
    vals[(*idx)++] = root->data;
    collect_values(root->rp, vals, idx);
}

int cmp_int(const void* a, const void* b){
    int va = *(const int*) a;
    int vb = *(const int*) b;
    return (va > vb) - (va < vb);
}

void assign_bst_values(Node* root, int* vals, int* idx){
    if (root == NULL) return;
    assign_bst_values(root->lp, vals, idx);
    root->data = vals[(*idx)++];
    assign_bst_values(root->rp, vals, idx);
}

void convert_to_bst(Node* root){
    if (root == NULL) return;
    int total = count_nodes(root);
    int* vals = (int*) malloc(sizeof(int) * total);
    int idx = 0;
    collect_values(root, vals, &idx);
    qsort(vals, total, sizeof(int), cmp_int);
    idx = 0;
    assign_bst_values(root, vals, &idx);
    free(vals);
}

void preorder_traverse(Node* root, int* first){
    if (root == NULL) return;
    if (!(*first)) printf(" ");
    printf("%d", root->data);
    *first = 0;
    preorder_traverse(root->lp, first);
    preorder_traverse(root->rp, first);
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
    convert_to_bst(root);
    int first = 1;
    preorder_traverse(root, &first);
    printf("\n");
    first = 1;
    inorder_traverse(root, &first);
    free(arr);
    free_tree(root);
    return 0;
}
