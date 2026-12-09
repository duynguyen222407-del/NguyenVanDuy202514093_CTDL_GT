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

int check_sum_tree(Node* root, int* check){
    if (root == NULL) return 0;
    if (root->lp == NULL && root->rp == NULL) return root->data;
    int left_sum = check_sum_tree(root->lp, check);
    int right_sum = check_sum_tree(root->rp, check);
    if (root->data != left_sum + right_sum){
        *check = 0;
    }
    return root->data + left_sum + right_sum;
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
    int check = 1;
    check_sum_tree(root, &check);
    if (check) printf("True");
    else printf("False");
    return 0;
}
