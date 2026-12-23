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

int dfs_topo(int u, int state[], int stack[], int* top){
    state[u] = 1;
    Node* cur = adj_list[u];
    while (cur != NULL){
        int v = cur->vertex;
        if (state[v] == 1) return 0;
        if (state[v] == 0){
            if (!dfs_topo(v, state, stack, top)) return 0;
        }
        cur = cur->next;
    }
    state[u] = 2;
    stack[++(*top)] = u;
    return 1;
}

void topological_sort(int num_vertices){
    int state[MAX_V] = {0};
    int stack[MAX_V];
    int top = -1;
    for (int i = 0; i < num_vertices; i++){
        if (state[i] == 0){
            if (!dfs_topo(i, state, stack, &top)){
                printf("Graph is not a DAG\n");
                return;
            }
        }
    }
    for (int i = top; i >= 0; i--){
        printf("%d", stack[i]);
        if (i > 0) printf(" ");
    }
    printf("\n");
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
    topological_sort(num_vertices);
    free_list(num_vertices);
    return 0;
}
