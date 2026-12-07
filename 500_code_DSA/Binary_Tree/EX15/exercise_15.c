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

int is_complete_binary_tree(Node* root){
    if (root == NULL) return 1;
    int total = count_nodes(root);
    Node** queue = (Node**) malloc(sizeof(Node*) * total);
    int head = 0, tail = 0;
    int seen_null = 0;
    queue[tail++] = root;
    while (head < tail){
        Node* curr = queue[head++];
        if (curr->lp != NULL){
            if (seen_null){
                free(queue);
                return 0;
            }
            queue[tail++] = curr->lp;
        } else {
            seen_null = 1;
        }
        if (curr->rp != NULL){
            if (seen_null){
                free(queue);
                return 0;
            }
            queue[tail++] = curr->rp;
        } else {
            seen_null = 1;
        }
    }
    free(queue);
    return 1;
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
        printf("True");
        return 0;
    }
    int* arr = (int*) malloc(sizeof(int) * num_elements);
    for (int i = 0; i < num_elements; i++){
        scanf("%d", &arr[i]);
    }
    create_BinaryTree(&root, arr, num_elements, 0);
    if (is_complete_binary_tree(root)) printf("True");
    else printf("False");
    free(arr);
    free_tree(root);
    return 0;
}
