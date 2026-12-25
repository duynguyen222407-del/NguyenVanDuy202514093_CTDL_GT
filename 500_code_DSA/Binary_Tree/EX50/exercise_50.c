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

void find_nodes_at_distance_k(Node* root, int k, Node** path, int* recorded, int depth, int* found){
    if (root == NULL) return;
    path[depth] = root;
    recorded[depth] = 0;
    if (root->lp == NULL && root->rp == NULL){
        if (k >= 0 && depth - k >= 0 && !recorded[depth - k]){
            if (*found) printf(" ");
            printf("%d", path[depth - k]->data);
            *found = 1;
            recorded[depth - k] = 1;
        }
        return;
    }
    find_nodes_at_distance_k(root->lp, k, path, recorded, depth + 1, found);
    find_nodes_at_distance_k(root->rp, k, path, recorded, depth + 1, found);
}

void free_tree(Node* root){
    if (root == NULL) return;
    free_tree(root->lp);
    free_tree(root->rp);
    free(root);
}

int main(){
    int k, num_elements;
    if (scanf("%d", &k) != 1) return 0;
    if (scanf("%d", &num_elements) != 1 || num_elements <= 0){
        printf("None");
        return 0;
    }
    int* arr = (int*) malloc(sizeof(int) * num_elements);
    for (int i = 0; i < num_elements; i++){
        scanf("%d", &arr[i]);
    }
    Node* root = NULL;
    create_BinaryTree(&root, arr, num_elements, 0);
    int total = count_nodes(root);
    int found = 0;
    if (total > 0){
        Node** path = (Node**) malloc(sizeof(Node*) * total);
        int* recorded = (int*) calloc(total, sizeof(int));
        find_nodes_at_distance_k(root, k, path, recorded, 0, &found);
        free(path);
        free(recorded);
    }
    if (!found) printf("None");
    free(arr);
    free_tree(root);
    return 0;
}
