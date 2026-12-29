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

void greedy_coloring(int num_vertices){
    int result[MAX_V];
    int used[MAX_V] = {0};
    for (int i = 0; i < num_vertices; i++){
        result[i] = -1;
    }
    int max_color = -1;
    for (int u = 0; u < num_vertices; u++){
        Node* cur = adj_list[u];
        while (cur != NULL){
            int v = cur->vertex;
            if (result[v] != -1){
                used[result[v]] = 1;
            }
            cur = cur->next;
        }
        int c = 0;
        while (used[c]){
            c++;
        }
        result[u] = c;
        if (c > max_color) max_color = c;
        cur = adj_list[u];
        while (cur != NULL){
            int v = cur->vertex;
            if (result[v] != -1){
                used[result[v]] = 0;
            }
            cur = cur->next;
        }
    }
    for (int i = 0; i < num_vertices; i++){
        printf("Vertex %d: Color %d\n", i, result[i]);
    }
    printf("Total Colors: %d\n", max_color + 1);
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
    greedy_coloring(num_vertices);
    free_list(num_vertices);
    return 0;
}
