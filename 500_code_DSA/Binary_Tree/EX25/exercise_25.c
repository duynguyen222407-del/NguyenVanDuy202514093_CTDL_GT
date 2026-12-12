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

int can_convert_by_swaps(Node* fst_tree, Node* scd_tree){
    if (fst_tree == NULL && scd_tree == NULL) return 1;
    if (fst_tree == NULL || scd_tree == NULL) return 0;
    if (fst_tree->data != scd_tree->data) return 0;
    int no_swap = can_convert_by_swaps(fst_tree->lp, scd_tree->lp)
               && can_convert_by_swaps(fst_tree->rp, scd_tree->rp);
    int with_swap = can_convert_by_swaps(fst_tree->lp, scd_tree->rp)
                 && can_convert_by_swaps(fst_tree->rp, scd_tree->lp);
    return no_swap || with_swap;
}

void free_tree(Node* root){
    if (root == NULL) return;
    free_tree(root->lp);
    free_tree(root->rp);
    free(root);
}

int main(){
    Node* root_1 = NULL;
    Node* root_2 = NULL;
    int num_elements_1, num_elements_2;
    if (scanf("%d %d", &num_elements_1, &num_elements_2) != 2) return 0;
    int* arr_1 = NULL;
    int* arr_2 = NULL;
    if (num_elements_1 > 0){
        arr_1 = (int*) malloc(sizeof(int) * num_elements_1);
        for (int i = 0; i < num_elements_1; i++){
            scanf("%d", &arr_1[i]);
        }
        create_BinaryTree(&root_1, arr_1, num_elements_1, 0);
    }
    if (num_elements_2 > 0){
        arr_2 = (int*) malloc(sizeof(int) * num_elements_2);
        for (int i = 0; i < num_elements_2; i++){
            scanf("%d", &arr_2[i]);
        }
        create_BinaryTree(&root_2, arr_2, num_elements_2, 0);
    }
    if (can_convert_by_swaps(root_1, root_2)) printf("True");
    else printf("False");
    free(arr_1);
    free(arr_2);
    free_tree(root_1);
    free_tree(root_2);
    return 0;
}
