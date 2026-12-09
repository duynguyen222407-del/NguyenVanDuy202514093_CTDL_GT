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

void find_node_info(Node* root, int target, int level, Node* parent, int* out_level, Node** out_parent){
    if (root == NULL) return;
    if (root->data == target){
        *out_level = level;
        *out_parent = parent;
        return;
    }
    find_node_info(root->lp, target, level + 1, root, out_level, out_parent);
    find_node_info(root->rp, target, level + 1, root, out_level, out_parent);
}

int are_cousins(Node* root, int x, int y){
    int level_x = -1, level_y = -1;
    Node* parent_x = NULL;
    Node* parent_y = NULL;
    find_node_info(root, x, 1, NULL, &level_x, &parent_x);
    find_node_info(root, y, 1, NULL, &level_y, &parent_y);
    if (level_x == -1 || level_y == -1) return 0;
    return (level_x == level_y) && (parent_x != parent_y);
}

int main(){
    int x, y;
    scanf("%d %d", &x, &y);
    Node* root = NULL;
    int num_elements;
    scanf("%d", &num_elements);
    int arr[num_elements];
    for (int i = 0; i < num_elements; i++){
        scanf("%d", &arr[i]);
    }
    create_BinaryTree(&root, arr, num_elements, 0);
    if (are_cousins(root, x, y)) printf("True");
    else printf("False");
    return 0;
}
