#include<stdio.h>
#include<stdlib.h>
#include<limits.h>

#define MAX_V 100
#define INF INT_MAX

typedef struct Node{
    int vertex;
    int weight;
    struct Node* next;
} Node;

Node* adj_list[MAX_V];

void list_init(int num_vertices){
    for (int i = 0; i < num_vertices; i++){
        adj_list[i] = NULL;
    }
}

Node* create_node(int v, int w){
    Node* new_node = (Node*) malloc(sizeof(Node));
    if (new_node == NULL) return NULL;
    new_node->vertex = v;
    new_node->weight = w;
    new_node->next = NULL;
    return new_node;
}

void add_edge(int u, int v, int w){
    Node* new_node = create_node(v, w);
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

void dag_shortest_path(int num_vertices, int src){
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
    int dist[MAX_V];
    for (int i = 0; i < num_vertices; i++){
        dist[i] = INF;
    }
    dist[src] = 0;
    for (int i = top; i >= 0; i--){
        int u = stack[i];
        if (dist[u] == INF) continue;
        Node* cur = adj_list[u];
        while (cur != NULL){
            int v = cur->vertex;
            int w = cur->weight;
            if (dist[u] + w < dist[v]){
                dist[v] = dist[u] + w;
            }
            cur = cur->next;
        }
    }
    for (int i = 0; i < num_vertices; i++){
        if (dist[i] == INF) printf("Vertex %d: INF\n", i);
        else printf("Vertex %d: %d\n", i, dist[i]);
    }
}

int main(){
    int num_vertices, num_edges;
    scanf("%d %d", &num_vertices, &num_edges);
    list_init(num_vertices);
    for (int i = 0; i < num_edges; i++){
        int u, v, w;
        scanf("%d %d %d", &u, &v, &w);
        add_edge(u, v, w);
    }
    int src;
    scanf("%d", &src);
    dag_shortest_path(num_vertices, src);
    free_list(num_vertices);
    return 0;
}
