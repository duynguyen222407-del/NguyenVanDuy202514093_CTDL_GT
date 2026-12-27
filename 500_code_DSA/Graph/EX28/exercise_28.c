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

int find_min_vertex(int num_vertices, int dist[], int visited[]){
    int min_dist = INF;
    int min_vertex = -1;
    for (int i = 0; i < num_vertices; i++){
        if (!visited[i] && dist[i] < min_dist){
            min_dist = dist[i];
            min_vertex = i;
        }
    }
    return min_vertex;
}

void dijkstra(int num_vertices, int src){
    int dist[MAX_V];
    int visited[MAX_V] = {0};
    for (int i = 0; i < num_vertices; i++){
        dist[i] = INF;
    }
    dist[src] = 0;
    for (int count = 0; count < num_vertices; count++){
        int u = find_min_vertex(num_vertices, dist, visited);
        if (u == -1) break;
        visited[u] = 1;
        Node* cur = adj_list[u];
        while (cur != NULL){
            int v = cur->vertex;
            int w = cur->weight;
            if (!visited[v] && dist[u] != INF && dist[u] + w < dist[v]){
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
    dijkstra(num_vertices, src);
    free_list(num_vertices);
    return 0;
}
