#include<stdio.h>
#include<stdlib.h>
#include<limits.h>

#define MAX_V 100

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

void add_directed_edge(int u, int v, int w){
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

void add_edge(int u, int v, int w){
    add_directed_edge(u, v, w);
    if (u != v){
        add_directed_edge(v, u, w);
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

void dfs_max_cost(int u, int dest, int cur_cost, int visited[], int* max_cost, int* found){
    if (u == dest){
        if (!(*found) || cur_cost > *max_cost){
            *found = 1;
            *max_cost = cur_cost;
        }
        return;
    }
    visited[u] = 1;
    Node* cur = adj_list[u];
    while (cur != NULL){
        int v = cur->vertex;
        if (!visited[v]){
            dfs_max_cost(v, dest, cur_cost + cur->weight, visited, max_cost, found);
        }
        cur = cur->next;
    }
    visited[u] = 0;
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
    int src, dest;
    scanf("%d %d", &src, &dest);
    int visited[MAX_V] = {0};
    int max_cost = INT_MIN;
    int found = 0;
    dfs_max_cost(src, dest, 0, visited, &max_cost, &found);
    if (found) printf("Maximum cost: %d\n", max_cost);
    else printf("No path exists\n");
    free_list(num_vertices);
    return 0;
}
