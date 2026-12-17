#include<stdio.h>
#include<stdlib.h>

typedef struct Node{
    int data;
    struct Node* lp;
    struct Node* rp;
} Node;

int is_identical(Node* fst_tree, Node* scd_tree){
    if (fst_tree == NULL && scd_tree == NULL) return 1;
    else if (fst_tree == NULL || scd_tree == NULL) return 0;
    return (fst_tree->data == scd_tree->data 
         && is_identical(fst_tree->lp, scd_tree->lp)
         && is_identical(fst_tree->rp, scd_tree->rp));
}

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

int main(){
    Node* root_1 = NULL;
    Node* root_2 = NULL;
    int num_elements_1, num_elements_2;
    scanf("%d %d", &num_elements_1, &num_elements_2);
    int arr_1[num_elements_1], arr_2[num_elements_2];
    for (int i = 0; i < num_elements_1; i++){
        scanf("%d", &arr_1[i]);
    }
    for (int j = 0; j < num_elements_2; j++){
        scanf("%d", &arr_2[j]);
    }
    create_BinaryTree(&root_1, arr_1, num_elements_1, 0);
    create_BinaryTree(&root_2, arr_2, num_elements_2, 0);
    int check = is_identical(root_1, root_2);
    if(check) printf("True");
    else printf("False");
    return 0;
}
