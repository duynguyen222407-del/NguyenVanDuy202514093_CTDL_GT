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

void print_diagonal_traversal(Node* root){
    if (root == NULL) return;
    int total = count_nodes(root);
    Node** queue = (Node**) malloc(sizeof(Node*) * total);
    int head = 0, tail = 0;
    queue[tail++] = root;
    while (head < tail){
        int diag_nodes = tail - head;
        int first = 1;
        for (int i = 0; i < diag_nodes; i++){
            Node* curr = queue[head++];
            while (curr != NULL){
                if (!first) printf(" ");
                printf("%d", curr->data);
                first = 0;
                if (curr->lp != NULL){
                    queue[tail++] = curr->lp;
                }
                curr = curr->rp;
            }
        }
        printf("\n");
    }
    free(queue);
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
    print_diagonal_traversal(root);
    free(arr);
    free_tree(root);
    return 0;
}
