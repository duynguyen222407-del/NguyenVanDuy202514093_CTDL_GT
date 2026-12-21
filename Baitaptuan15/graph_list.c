#include<stdio.h>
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

// ==================== DANH SACH LAN CAN (DANH SACH KE) ====================
typedef struct Node{
    int vertex;
    struct Node* next;
} Node;

Node* adj_list[num_provinces];

void list_init(){
    for(int i = 0; i < num_provinces; i++){
        adj_list[i] = NULL;
    }
}

Node* create_node(int v){
    Node* new_node = malloc(sizeof(*new_node));
    if(new_node == NULL) return NULL;
    new_node->vertex = v;
    new_node->next = NULL;
    return new_node;
}

void add_node_tail(int u, int v){
    Node* new_node = create_node(v);
    if(adj_list[u] == NULL){
        adj_list[u] = new_node;
    }
    else{
        Node* cur = adj_list[u];
        while(cur->next != NULL){
            cur = cur->next;
        }
        cur->next = new_node;
    }
}

void add_edge(int u, int v){
    add_node_tail(u, v);
    add_node_tail(v, u);
}

void fill_list(){
    for(int i = 0; i < num_ver; i++){
        int tmp_1 = verticles[i][0];
        int tmp_2 = verticles[i][1];
        add_edge(tmp_1, tmp_2);
    }
}

void display_list(){
    for(int i = 0; i < num_provinces; i++){
        printf("%-11s: ", provinces[i]);
        Node* cur = adj_list[i];
        while(cur != NULL){
            printf("%s", provinces[cur->vertex]);
            if(cur->next != NULL) printf(" -> ");
            cur = cur->next;
        }
        printf("\n");
    }
}

void free_list(){
    for(int i = 0; i < num_provinces; i++){
        Node* cur = adj_list[i];
        while(cur != NULL){
            Node* tmp = cur;
            cur = cur->next;
            free(tmp);
        }
        adj_list[i] = NULL;
    }
}

//Queue 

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
    if(new_queue->data == NULL){
        free(new_queue);
        return NULL;
    }
    return new_queue;
}

int isEmpty(Queue* queue_arr){
    if(queue_arr->rear == -1) return 1;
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

// bfs

void bfs_list(int start){
    int visited[num_provinces] = {0};
    Queue* q = Queue_arr_Init(num_provinces);
    if(q == NULL) return;

    visited[start] = 1;
    push_element(q, start);

    printf("\nBFS (Danh sach lan can) bat dau tu %s:\n", provinces[start]);
    int first = 1;
    while(!isEmpty(q)){
        int u = pop_element(q);
        if(!first) printf(" -> ");
        printf("%s", provinces[u]);
        first = 0;

        Node* cur = adj_list[u];
        while(cur != NULL){
            int v = cur->vertex;
            if(!visited[v]){
                visited[v] = 1;
                push_element(q, v);
            }
            cur = cur->next;
        }
    }
    printf("\n");

    free(q->data);
    free(q);
}

int main(){
    list_init();
    fill_list();
    display_list();
    bfs_list(0);
    free_list();
    return 0;
}