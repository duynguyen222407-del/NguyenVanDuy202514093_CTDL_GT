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

void count_level_nodes(Node* root, int level, int count[], int* max_level){
    if (root == NULL) return;
    if (level > *max_level) *max_level = level;
    count[level] += 1;
    count_level_nodes(root->lp, level + 1, count, max_level);
    count_level_nodes(root->rp, level + 1, count, max_level);
}

int find_max_width(Node* root, int num_elements){
    int count[num_elements];
    for (int i = 0; i < num_elements; i++){
        count[i] = 0;
    }
    int max_level = -1;
    count_level_nodes(root, 0, count, &max_level);
    int max_width = 0;
    for (int i = 0; i <= max_level; i++){
        if (count[i] > max_width){
            max_width = count[i];
        }
    }
    return max_width;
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
    int result = find_max_width(root, num_elements);
    printf("%d", result);
    return 0;
}
