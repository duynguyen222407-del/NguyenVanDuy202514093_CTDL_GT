#include<stdio.h>
#include<stdlib.h>
#include"../../../Stack_and_Queue/Stack/Stack.h"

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

void printf_spiral(Node* root){
    if(root == NULL) return;
    printf("%d ", root->data);
    stack* S1 = Stack_init();
    stack* S2 = Stack_init();
    if(root->lp) Push_element(S1, root->lp);
    if(root->rp) Push_element(S1, root->rp);
    while(!isEmpty_stack(S1)){
        int length_S1 = len(S1);
        while(length_S1--){
            Node* temp = Pop_element(S1);
            printf("%d ", temp->data);
            if(temp->rp) Push_element(S2, temp->rp);
            if(temp->lp) Push_element(S2, temp->lp);
        }
        while(!isEmpty_stack(S2)){
            int length_S2 = len(S2);
            while(length_S2--){
                Node* temp1 = Pop_element(S2);
                printf("%d ", temp1->data);
                if(temp1->lp) Push_element(S1, temp1->lp);
                if(temp1->rp) Push_element(S1, temp1->rp);
            }
        }
    }
    remove_stack(&S1);
    remove_stack(&S2);
}

int main(){
    Node* root = NULL;
    int num_elements; scanf("%d", &num_elements);
    int arr[num_elements];
    for (int i = 0; i < num_elements; i++){
        scanf("%d", &arr[i]);
    }
    create_BinaryTree(&root, arr, num_elements, 0);
    printf_spiral(root);
    return 0;
}

