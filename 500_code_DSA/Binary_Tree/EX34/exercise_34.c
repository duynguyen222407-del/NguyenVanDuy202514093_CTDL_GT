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

void print_corner_nodes(Node* root){
    if (root == NULL) return;
    int total = count_nodes(root);
    Node** queue = (Node**) malloc(sizeof(Node*) * total);
    int head = 0, tail = 0;
    queue[tail++] = root;
    while (head < tail){
        int level_size = tail - head;
        for (int i = 0; i < level_size; i++){
            Node* curr = queue[head++];
            if (i == 0){
                printf("%d", curr->data);
            } else if (i == level_size - 1){
                printf(" %d", curr->data);
            }
            if (curr->lp != NULL) queue[tail++] = curr->lp;
            if (curr->rp != NULL) queue[tail++] = curr->rp;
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
    print_corner_nodes(root);
    free(arr);
    free_tree(root);
    return 0;
}
