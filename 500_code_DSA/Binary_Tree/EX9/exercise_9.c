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

void reverse_level_order(Node* root, int num_elements){
    if (root == NULL) return;
    int cap = (num_elements + 1 > max_num_elements) ? num_elements + 1 : max_num_elements;
    Queue_Array* Q = Queue_init(cap);
    int res[num_elements];
    int cnt = 0;
    push_element(&Q, root);
    while (!isempty(Q)){
        Node* temp = pop_element(&Q);
        res[cnt] = temp->data;
        cnt += 1;
        if (temp->rp) push_element(&Q, temp->rp);
        if (temp->lp) push_element(&Q, temp->lp);
    }
    for (int i = cnt - 1; i >= 0; i--){
        printf("%d ", res[i]);
    }
    free(Q->arr);
    free(Q);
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
    reverse_level_order(root, num_elements);
    return 0;
}
