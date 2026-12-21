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

int dfs_bipartite(int u, int c, int color[]){
    color[u] = c;
    Node* cur = adj_list[u];
    while (cur != NULL){
        int v = cur->vertex;
        if (color[v] == -1){
            if (!dfs_bipartite(v, 1 - c, color)) return 0;
        }
        else if (color[v] == color[u]){
            return 0;
        }
        cur = cur->next;
    }
    return 1;
}

int is_bipartite(int num_vertices){
    int color[MAX_V];
    for (int i = 0; i < num_vertices; i++){
        color[i] = -1;
    }
    for (int i = 0; i < num_vertices; i++){
        if (color[i] == -1){
            if (!dfs_bipartite(i, 0, color)) return 0;
        }
    }
    return 1;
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
    if (is_bipartite(num_vertices)) printf("True\n");
    else printf("False\n");
    free_list(num_vertices);
    return 0;
}
