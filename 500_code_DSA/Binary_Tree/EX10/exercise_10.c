#include<stdio.h>
#include<stdlib.h>
#include"../../../Stack_and_Queue/Queue/Queue.h"

#define max_cap 100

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

void displayTop_down(Node* root){
    if (root == NULL) return;
    printf("%d ", root->data);
    Queue_Array* Q1 = NULL;
    Queue_Array* Q2 = NULL;
    Q1 = Queue_init(max_cap);
    Q2 = Queue_init(max_cap);
    if(root->lp && root->rp){
        push_element(&Q1, root->lp);
        push_element(&Q2, root->rp);
    }
    while(!isempty(Q1)){
        Node* temp1 = pop_element(&Q1);
        printf("%d ", temp1->data);
        if(temp1->lp) push_element(&Q1, temp1->lp);
        if(temp1->rp) push_element(&Q1, temp1->rp);

        Node* temp2 = pop_element(&Q2);
        printf("%d ", temp2->data);
        if(temp2->rp) push_element(&Q2, temp2->rp);
        if(temp2->lp) push_element(&Q2, temp2->lp);
    }
}

int main(){
    int num_element; scanf("%d", &num_element);
    int arr[num_element];
    for(int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    Node* root = NULL;
    create_BinaryTree(&root, arr, num_element, 0);
    displayTop_down(root);
    return 0;
}