#include<stdio.h>
#include<stdlib.h>
#include <limits.h>

#define num_provinces 11
#define num_ver 13
const char* provinces[num_provinces] = {
    "Ha Noi",
    "Bac Ninh",
    "Bac Giang",
    "Uong Bi",
    "Hai Phong",
    "Hai Duong",
    "Hung Yen",
    "Phu Ly",
    "Hoa Binh",
    "Son Tay",
    "Thai Nguyen"
};

int verticles[num_ver][2] = {
    {0, 1},
    {0, 5},
    {0, 7},
    {0, 8},
    {0, 9},
    {0, 10},
    {1, 2},
    {1, 3},
    {2, 3},
    {3, 4},
    {4, 5},
    {5, 6},
    {6, 7},
};

int matrix[num_provinces][num_provinces];

void matrix_init(){
    for (int i = 0; i < num_provinces; i++){
        for (int j = 0; j < num_provinces; j++){
            matrix[i][j] = 0;
        }
    }
}

void add_vertical(int u, int v){
    matrix[u][v] = 1;
    matrix[v][u] = 1;
}

void fill_matrix(){
    for(int i = 0; i < num_ver; i++){
        int tmp_1 = verticles[i][0];
        int tmp_2 = verticles[i][1];
        add_vertical(tmp_1, tmp_2);
    }
}

void display_matrix(){
    for (int i = 0; i < num_provinces; i++){
        for(int j = 0; j < num_provinces; j++){
            printf("%d ", matrix[i][j]);
        }
        printf("%s", provinces[i]);
        printf("\n");
    }
}

typedef struct{
    int cap;
    int rear;
    int front;
    int* data;
} Queue;

Queue* Queue_arr_Init(int n){
    Queue* new_queue = malloc(sizeof(*new_queue));
    if(new_queue == NULL) return NULL;
    new_queue->cap = n;
    new_queue->rear = -1;
    new_queue->front = -1;
    new_queue->data = calloc(new_queue->cap, sizeof(int));
    if(new_queue->data == NULL) {
        free(new_queue);
        return NULL;
    }    
    return new_queue;
}

int isEmpty(Queue* queue_arr){
    if (queue_arr->rear == -1) return 1;
    return 0;
}

int isfullQueue(Queue* queue_arr){
    if(isEmpty(queue_arr)) return 0;
    if((queue_arr->rear + 1) % queue_arr->cap == queue_arr->front) return 1;
    return 0;
}

void push_element(Queue* queue_arr, int value){
    if(isfullQueue(queue_arr)) return;
    if(isEmpty(queue_arr)){
        queue_arr->front = 0;
        queue_arr->rear = 0;
    }
    else{
        queue_arr->rear = (queue_arr->rear + 1) % queue_arr->cap;
    }
    queue_arr->data[queue_arr->rear] = value;
}

int pop_element(Queue* queue_arr){
    if(isEmpty(queue_arr)) return INT_MAX;
    int value = queue_arr->data[queue_arr->front];
    if(queue_arr->front == queue_arr->rear){
        queue_arr->front = -1;
        queue_arr->rear = -1;
    }
    else{
        queue_arr->front = (queue_arr->front + 1) % queue_arr->cap;
    }
    return value;
}

void bfs_matrix(int start){
    int visited[num_provinces] = {0};
    Queue* q = Queue_arr_Init(num_provinces);
    if(q == NULL) return;

    visited[start] = 1;
    push_element(q, start);

    int first = 1;
    while(!isEmpty(q)){
        int u = pop_element(q);
        if(!first) printf(" -> ");
        printf("%s", provinces[u]);
        first = 0;

        for(int v = 0; v < num_provinces; v++){
            if(matrix[u][v] == 1 && !visited[v]){
                visited[v] = 1;
                push_element(q, v);
            }
        }
    }
    printf("\n");

    free(q->data);
    free(q);
}

int main(){
    matrix_init();
    fill_matrix();
    display_matrix();
    bfs_matrix(0);
    return 0;
}