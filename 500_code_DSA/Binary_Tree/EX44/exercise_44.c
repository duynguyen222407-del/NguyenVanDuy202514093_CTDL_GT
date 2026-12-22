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

void invert_recursive(Node* root){
    if (root == NULL) return;
    Node* tmp = root->lp;
    root->lp = root->rp;
    root->rp = tmp;
    invert_recursive(root->lp);
    invert_recursive(root->rp);
}

void invert_iterative(Node* root){
    if (root == NULL) return;
    int total = count_nodes(root);
    Node** queue = (Node**) malloc(sizeof(Node*) * total);
    int head = 0, tail = 0;
    queue[tail++] = root;
    while (head < tail){
        Node* curr = queue[head++];
        Node* tmp = curr->lp;
        curr->lp = curr->rp;
        curr->rp = tmp;
        if (curr->lp != NULL) queue[tail++] = curr->lp;
        if (curr->rp != NULL) queue[tail++] = curr->rp;
    }
    free(queue);
}

void preorder_traverse(Node* root, int* first){
    if (root == NULL) return;
    if (!(*first)) printf(" ");
    printf("%d", root->data);
    *first = 0;
    preorder_traverse(root->lp, first);
    preorder_traverse(root->rp, first);
}

void free_tree(Node* root){
    if (root == NULL) return;
    free_tree(root->lp);
    free_tree(root->rp);
    free(root);
}

int main(){
    int num_elements;
    if (scanf("%d", &num_elements) != 1 || num_elements <= 0) return 0;
    int* arr = (int*) malloc(sizeof(int) * num_elements);
    for (int i = 0; i < num_elements; i++){
        scanf("%d", &arr[i]);
    }
    Node* root_rec = NULL;
    Node* root_iter = NULL;
    create_BinaryTree(&root_rec, arr, num_elements, 0);
    create_BinaryTree(&root_iter, arr, num_elements, 0);
    invert_recursive(root_rec);
    invert_iterative(root_iter);
    int first = 1;
    printf("Recursive: ");
    preorder_traverse(root_rec, &first);
    printf("\n");
    first = 1;
    printf("Iterative: ");
    preorder_traverse(root_iter, &first);
    free(arr);
    free_tree(root_rec);
    free_tree(root_iter);
    return 0;
}
