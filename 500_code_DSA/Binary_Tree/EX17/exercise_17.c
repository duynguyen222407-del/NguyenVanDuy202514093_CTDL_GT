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

int get_level(Node* root, int target, int level){
    if (root == NULL) return 0;
    if (root->data == target) return level;
    int left_level = get_level(root->lp, target, level + 1);
    if (left_level != 0) return left_level;
    return get_level(root->rp, target, level + 1);
}

void print_level_cousins(Node* root, int target, int level, int* check){
    if (root == NULL || level < 2) return;
    if (level == 2){
        if ((root->lp != NULL && root->lp->data == target)
         || (root->rp != NULL && root->rp->data == target)){
            return;
        }
        if (root->lp != NULL){
            printf("%d ", root->lp->data);
            *check = 1;
        }
        if (root->rp != NULL){
            printf("%d ", root->rp->data);
            *check = 1;
        }
    }
    else{
        print_level_cousins(root->lp, target, level - 1, check);
        print_level_cousins(root->rp, target, level - 1, check);
    }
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
    int level = get_level(root, target, 1);
    int check = 0;
    if (level >= 3){
        print_level_cousins(root, target, level, &check);
    }
    if (check == 0){
        printf("No cousins");
    }
    return 0;
}
