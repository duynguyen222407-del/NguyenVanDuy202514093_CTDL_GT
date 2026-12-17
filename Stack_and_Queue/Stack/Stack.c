#include<stdio.h>
#include<stdlib.h>
#include"Stack.h"
// create a stack
stack* Stack_init(){
    stack* new_stack = malloc(sizeof(stack));
    if (new_stack == NULL) return NULL;
    new_stack -> capacity = max_cap;
    new_stack -> top = -1;
    new_stack -> arr = (Node**) malloc((new_stack->capacity) * sizeof(Node*));
    if (new_stack -> arr == NULL) {
        free(new_stack);
        return NULL;
    }
    return new_stack;
}

// check whether stack is empty or not (1 - empty and 0 - not empty)
int isEmpty_stack(stack* my_stack){
    return (my_stack -> top == -1);
}

//check whether the stack is full or not (1 - full and 0 - still has space)
int isFull_stack(stack *my_stack){
    return (my_stack -> top == max_cap - 1);
}

// add element into stack
void Push_element(stack* my_stack, Node* x){
    if (isFull_stack(my_stack)) {
        return;
    }    
    my_stack -> arr[++my_stack -> top] = x; 
}

// take a element from top of stack
Node* Pop_element(stack* my_stack){
    if (isEmpty_stack(my_stack)){
        return NULL;
    }
    Node* x = my_stack->arr[my_stack->top];
    my_stack -> top -= 1;
    return x;
}

// find the number of elements which are in stack
int len(stack* my_stack){
    return my_stack->top + 1;
}
// remove stack
void remove_stack(stack** my_stack){
    if (my_stack == NULL || *my_stack == NULL) return;
    free((*my_stack)->arr);
    free(*my_stack);
    *my_stack = NULL;
}


