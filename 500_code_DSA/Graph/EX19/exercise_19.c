#include<stdio.h>
#include<stdlib.h>

#define MAX_V 100
#define MAX_E 10000

typedef struct Node{
    int vertex;
    struct Node* next;
} Node;

typedef struct Edge{
    int u;
    int v;
} Edge;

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

void add_directed_edge(int u, int v){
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

void add_edge(int u, int v){
    add_directed_edge(u, v);
    if (u != v){
        add_directed_edge(v, u);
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

void dfs_bridges(int u, int parent, int visited[], int disc[], int low[], int* timer, Edge bridges[], int* bridge_count){
    visited[u] = 1;
    disc[u] = low[u] = (*timer)++;
    int parent_skipped = 0;
    Node* cur = adj_list[u];
    while (cur != NULL){
        int v = cur->vertex;
        if (v == parent && !parent_skipped){
            parent_skipped = 1;
            cur = cur->next;
            continue;
        }
        if (!visited[v]){
            dfs_bridges(v, u, visited, disc, low, timer, bridges, bridge_count);
            if (low[v] < low[u]) low[u] = low[v];
            if (low[v] > disc[u]){
                bridges[*bridge_count].u = u < v ? u : v;
                bridges[*bridge_count].v = u < v ? v : u;
                (*bridge_count)++;
            }
        }
        else{
            if (disc[v] < low[u]) low[u] = disc[v];
        }
        cur = cur->next;
    }
}

void sort_bridges(Edge bridges[], int bridge_count){
    for (int i = 0; i < bridge_count - 1; i++){
        for (int j = i + 1; j < bridge_count; j++){
            if (bridges[j].u < bridges[i].u || (bridges[j].u == bridges[i].u && bridges[j].v < bridges[i].v)){
                Edge tmp = bridges[i];
                bridges[i] = bridges[j];
                bridges[j] = tmp;
            }
        }
    }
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
    int visited[MAX_V] = {0};
    int disc[MAX_V] = {0};
    int low[MAX_V] = {0};
    Edge bridges[MAX_E];
    int timer = 0;
    int bridge_count = 0;
    int components = 0;
    for (int i = 0; i < num_vertices; i++){
        if (!visited[i]){
            components++;
            dfs_bridges(i, -1, visited, disc, low, &timer, bridges, &bridge_count);
        }
    }
    if (bridge_count == 0){
        printf("Bridges: None\n");
    }
    else{
        sort_bridges(bridges, bridge_count);
        printf("Bridges:");
        for (int i = 0; i < bridge_count; i++){
            printf(" (%d, %d)", bridges[i].u, bridges[i].v);
        }
        printf("\n");
    }
    if (components <= 1 && bridge_count == 0){
        printf("2-Edge Connected: Yes\n");
    }
    else{
        printf("2-Edge Connected: No\n");
    }
    free_list(num_vertices);
    return 0;
}
