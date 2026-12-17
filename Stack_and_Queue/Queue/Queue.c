#include<stdio.h>
#include<stdlib.h>
#include "Queue.h"

Queue_Array* Queue_init(int n){
    Queue_Array* new_queue = (Queue_Array*) malloc(sizeof(Queue_Array));
    if (!new_queue) return NULL;
    new_queue->cap = n;
    new_queue->front = new_queue->rear = -1;
    new_queue->arr = (Node**) malloc(new_queue->cap*sizeof(Node*));
    if (new_queue->arr == NULL){
        free(new_queue);
        return NULL;
    } 
    return new_queue;
}

int isempty(Queue_Array* queue_arr){
    return (queue_arr->rear == -1);
}

int isfullQueue(Queue_Array* queue_arr){
    return((queue_arr->rear+1) % queue_arr->cap == queue_arr->front);
}

void push_element(Queue_Array** Q, Node* x){
    if(isfullQueue(*Q)) return;
    if(isempty(*Q)){
        (*Q)->rear = 0;
        (*Q)->front = 0;
    }
    else (*Q)->rear = ((*Q)->rear+1) % ((*Q)->cap);
    (*Q)->arr[(*Q)->rear] = x;
}

Node* pop_element(Queue_Array** Q){
    if(isempty(*Q)) return NULL;
    Node* element_poped = (*Q)->arr[(*Q)->front];
    if((*Q)->front == (*Q)->rear){
        (*Q)->front = -1;
        (*Q)->rear = -1;
    }
    else (*Q)->front = ((*Q)->front+1) % (*Q)->cap;
    return element_poped;
}

