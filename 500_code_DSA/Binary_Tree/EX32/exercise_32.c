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

void calc_diagonal_sum(Node* root, int diag, int sum[], int* max_diag){
    if (root == NULL) return;
    if (diag > *max_diag) *max_diag = diag;
    sum[diag] += root->data;
    calc_diagonal_sum(root->lp, diag + 1, sum, max_diag);
    calc_diagonal_sum(root->rp, diag, sum, max_diag);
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
    int sum[num_elements];
    for (int i = 0; i < num_elements; i++){
        sum[i] = 0;
    }
    int max_diag = -1;
    calc_diagonal_sum(root, 0, sum, &max_diag);
    for (int i = 0; i <= max_diag; i++){
        printf("%d ", sum[i]);
    }
    return 0;
}
