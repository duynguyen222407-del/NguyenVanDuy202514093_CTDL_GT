#include<stdio.h>
#include<stdlib.h>

#define MAX_V 100

typedef struct Node{
    int vertex;
    struct Node* next;
} Node;

Node* adj_list[MAX_V];

void list_init(int num_vertices){
    for (int i = 0; i < num_vertices; i++){
        adj_list[i] = NULL;
    }
}

Node* create_node(int v){
    Node* new_node = (Node*) malloc(sizeof(Node));
    if (new_node == NULL) return NULL;
    new_node->vertex = v;
    new_node->next = NULL;
    return new_node;
}

void add_edge(int u, int v){
    Node* new_node = create_node(v);
    if (adj_list[u] == NULL){
        adj_list[u] = new_node;
    }
    else{
        Node* cur = adj_list[u];
        while (cur->next != NULL){
            cur = cur->next;
        }
        cur->next = new_node;
    }
}

void free_list(int num_vertices){
    for (int i = 0; i < num_vertices; i++){
        Node* cur = adj_list[i];
        while (cur != NULL){
            Node* tmp = cur;
            cur = cur->next;
            free(tmp);
        }
        adj_list[i] = NULL;
    }
}

void dfs_classify(int u, int state[], int arrival[], int departure[], int* cur_time){
    state[u] = 1;
    arrival[u] = (*cur_time)++;
    Node* cur = adj_list[u];
    while (cur != NULL){
        int v = cur->vertex;
        if (state[v] == 0){
            printf("(%d -> %d): Tree Edge\n", u, v);
            dfs_classify(v, state, arrival, departure, cur_time);
        }
        else if (state[v] == 1){
            printf("(%d -> %d): Back Edge\n", u, v);
        }
        else{
            if (arrival[u] < arrival[v]){
                printf("(%d -> %d): Forward Edge\n", u, v);
            }
            else{
                printf("(%d -> %d): Cross Edge\n", u, v);
            }
        }
        cur = cur->next;
    }
    state[u] = 2;
    departure[u] = (*cur_time)++;
}

int main(){
    int num_vertices, num_edges;
    scanf("%d %d", &num_vertices, &num_edges);
    list_init(num_vertices);
    for (int i = 0; i < num_edges; i++){
        int u, v;
        scanf("%d %d", &u, &v);
        add_edge(u, v);
    }
    if (num_edges == 0){
        printf("No edges\n");
    }
    else{
        int state[MAX_V] = {0};
        int arrival[MAX_V] = {0};
        int departure[MAX_V] = {0};
        int cur_time = 0;
        for (int i = 0; i < num_vertices; i++){
            if (state[i] == 0){
                dfs_classify(i, state, arrival, departure, &cur_time);
            }
        }
    }
    free_list(num_vertices);
    return 0;
}
