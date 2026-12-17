#ifndef QUEUE
#define QUEUE

typedef struct Node{
    int data;
    struct Node* lp;
    struct Node* rp;
} Node;

typedef struct{
    int cap;
    int front;
    int rear;
    Node** arr;
} Queue_Array;

Queue_Array* Queue_init(int n);
int isempty(Queue_Array* queue_arr);
int isfullQueue(Queue_Array* queue_arr);
void push_element(Queue_Array** Q, Node* x);
Node* pop_element(Queue_Array** Q);

#endif