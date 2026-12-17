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
    if (index < n && arr[index] != -1){
        *root = create_Node(arr[index]);
        create_BinaryTree(&(*root) -> lp, arr, n, 2*index + 1);
        create_BinaryTree(&(*root) -> rp, arr, n, 2*index + 2);
    }
}

void convert_to_dll(Node* root, Node** head, Node** prev){
    if (root == NULL) return;
    convert_to_dll(root->lp, head, prev);
    if (*prev == NULL){
        *head = root;
        root->lp = NULL;
    } else {
        root->lp = *prev;
        (*prev)->rp = root;
    }
    *prev = root;
    convert_to_dll(root->rp, head, prev);
}

void print_dll(Node* head){
    if (head == NULL) return;
    Node* curr = head;
    Node* tail = NULL;
    while (curr != NULL){
        if (curr != head) printf(" ");
        printf("%d", curr->data);
        tail = curr;
        curr = curr->rp;
    }
    printf("\n");
    curr = tail;
    while (curr != NULL){
        if (curr != tail) printf(" ");
        printf("%d", curr->data);
        curr = curr->lp;
    }
}

void free_dll(Node* head){
    Node* curr = head;
    while (curr != NULL){
        Node* next = curr->rp;
        free(curr);
        curr = next;
    }
}

int main(){
    Node* root = NULL;
    int num_elements;
    if (scanf("%d", &num_elements) != 1 || num_elements <= 0) return 0;
    int* arr = (int*) malloc(sizeof(int) * num_elements);
    for (int i = 0; i < num_elements; i++){
        scanf("%d", &arr[i]);
    }
    create_BinaryTree(&root, arr, num_elements, 0);
    Node* head = NULL;
    Node* prev = NULL;
    convert_to_dll(root, &head, &prev);
    print_dll(head);
    free(arr);
    free_dll(head);
    return 0;
}
