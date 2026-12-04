#include<stdio.h>
#include<stdlib.h>
#include"../../../Stack_and_Queue/Queue/Queue.h"

#define max_num_elements 100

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

void printf_level(Node* root){
    if(root == NULL) return;
    printf("%d ", root->data);
    Queue_Array* Q = Queue_init(max_num_elements);
    if(root->lp) push_element(&Q, root->lp);
    if(root->rp) push_element(&Q, root->rp);
    while(!isempty(Q)){
        Node* temp = pop_element(&Q);
        printf("%d ", temp->data);
        if(temp->lp) push_element(&Q, temp->lp);
        if(temp->rp) push_element(&Q, temp->rp);
    }
}

int main(){
    Node* root = NULL;
    int num_elements; scanf("%d", &num_elements);
    int arr[num_elements];
    for (int i = 0; i < num_elements; i++){
        scanf("%d", &arr[i]);
    }
    create_BinaryTree(&root, arr, num_elements, 0);
    printf_level(root);
    return 0;
}