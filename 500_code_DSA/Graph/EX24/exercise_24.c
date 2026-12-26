#include<stdio.h>
#include<stdlib.h>

#define MAX_V 100

typedef struct Node{
    int vertex;
    struct Node* next;
} Node;

Node* adj_list[MAX_V];
Node* rev_list[MAX_V];

void list_init(Node* graph[], int num_vertices){
    for (int i = 0; i < num_vertices; i++){
        graph[i] = NULL;
    }
}

Node* create_node(int v){
    Node* new_node = (Node*) malloc(sizeof(Node));
    if (new_node == NULL) return NULL;
    new_node->vertex = v;
    new_node->next = NULL;
    return new_node;
}

void add_edge(Node* graph[], int u, int v){
    Node* new_node = create_node(v);
    if (graph[u] == NULL){
        graph[u] = new_node;
    }
    else{
        Node* cur = graph[u];
        while (cur->next != NULL){
            cur = cur->next;
        }
        cur->next = new_node;
    }
}

void free_list(Node* graph[], int num_vertices){
    for (int i = 0; i < num_vertices; i++){
        Node* cur = graph[i];
        while (cur != NULL){
            Node* tmp = cur;
            cur = cur->next;
            free(tmp);
        }
        graph[i] = NULL;
    }
}

void dfs(Node* graph[], int u, int visited[]){
    visited[u] = 1;
    Node* cur = graph[u];
    while (cur != NULL){
        int v = cur->vertex;
        if (!visited[v]){
            dfs(graph, v, visited);
        }
        cur = cur->next;
    }
}

int is_strongly_connected(int num_vertices){
    if (num_vertices <= 1) return 1;
    int visited[MAX_V] = {0};
    dfs(adj_list, 0, visited);
    for (int i = 0; i < num_vertices; i++){
        if (!visited[i]) return 0;
    }
    for (int i = 0; i < num_vertices; i++){
        visited[i] = 0;
    }
    dfs(rev_list, 0, visited);
    for (int i = 0; i < num_vertices; i++){
        if (!visited[i]) return 0;
    }
    return 1;
}

int main(){
    int num_vertices, num_edges;
    scanf("%d %d", &num_vertices, &num_edges);
    list_init(adj_list, num_vertices);
    list_init(rev_list, num_vertices);
    for (int i = 0; i < num_edges; i++){
        int u, v;
        scanf("%d %d", &u, &v);
        add_edge(adj_list, u, v);
        add_edge(rev_list, v, u);
    }
    if (is_strongly_connected(num_vertices)) printf("True\n");
    else printf("False\n");
    free_list(adj_list, num_vertices);
    free_list(rev_list, num_vertices);
    return 0;
}
