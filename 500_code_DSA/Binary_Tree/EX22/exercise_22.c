#include<stdio.h>
#include<stdlib.h>

typedef struct Node{
    int data;
    struct Node* lp;
    struct Node* rp;
} Node;

int find_max(int a, int b){
    return (a > b) ? a : b;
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

int get_diameter(Node* root, int* diameter){
    if (root == NULL) return 0;
    int left_h = get_diameter(root->lp, diameter);
    int right_h = get_diameter(root->rp, diameter);
    int max_path = left_h + right_h + 1;
    *diameter = find_max(*diameter, max_path);
    return 1 + find_max(left_h, right_h);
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
    int diameter = 0;
    get_diameter(root, &diameter);
    printf("%d", diameter);
    return 0;
}
