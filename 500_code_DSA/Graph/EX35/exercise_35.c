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

int is_safe(int u, int c, int color[]){
    Node* cur = adj_list[u];
    while (cur != NULL){
        int v = cur->vertex;
        if (v == u || color[v] == c) return 0;
        cur = cur->next;
    }
    return 1;
}

void k_colorable(int u, int num_vertices, int k, int color[], int* count){
    if (u == num_vertices){
        (*count)++;
        for (int i = 0; i < num_vertices; i++){
            printf("%d", color[i]);
            if (i < num_vertices - 1) printf(" ");
        }
        printf("\n");
        return;
    }
    for (int c = 1; c <= k; c++){
        if (is_safe(u, c, color)){
            color[u] = c;
            k_colorable(u + 1, num_vertices, k, color, count);
            color[u] = 0;
        }
    }
}

int main(){
    int num_vertices, num_edges, k;
    scanf("%d %d %d", &num_vertices, &num_edges, &k);
    list_init(num_vertices);
    for (int i = 0; i < num_edges; i++){
        int u, v;
        scanf("%d %d", &u, &v);
        add_edge(u, v);
    }
    int color[MAX_V] = {0};
    int count = 0;
    k_colorable(0, num_vertices, k, color, &count);
    if (count == 0){
        printf("No valid coloring\n");
    }
    free_list(num_vertices);
    return 0;
}
