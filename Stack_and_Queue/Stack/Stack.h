#ifndef STACK
#define STACK
#define max_cap 100

typedef struct Node{
    int data;
    struct Node* lp;
    struct Node* rp;
} Node;
typedef struct {
    int top;
    int capacity;
    Node** arr;
} stack;


stack* Stack_init();
int isEmpty_stack(stack* my_stack);
int isFull_stack(stack *my_stack);
void Push_element(stack* my_stack, Node* x);
Node* Pop_element(stack* my_stack);
int len(stack* my_stack);
void remove_stack(stack** my_stack);

#endif
