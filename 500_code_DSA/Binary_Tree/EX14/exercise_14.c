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

Node* find_next_node(Node* root, int target, int level, int* target_level){
    if (root == NULL) return NULL;
    if (root->data == target){
        *target_level = level;
        return NULL;
    }
    if (*target_level != 0 && level == *target_level){
        return root;
    }
    Node* left_res = find_next_node(root->lp, target, level + 1, target_level);
    if (left_res != NULL) return left_res;
    return find_next_node(root->rp, target, level + 1, target_level);
}

int main(){
    int target;
    scanf("%d", &target);
    Node* root = NULL;
    int num_elements;
    scanf("%d", &num_elements);
    int arr[num_elements];
    for (int i = 0; i < num_elements; i++){
        scanf("%d", &arr[i]);
    }
    create_BinaryTree(&root, arr, num_elements, 0);
    int target_level = 0;
    Node* next = find_next_node(root, target, 1, &target_level);
    if (next != NULL){
        printf("%d", next->data);
    }
    else{
        printf("Next node not found");
    }
    return 0;
}
