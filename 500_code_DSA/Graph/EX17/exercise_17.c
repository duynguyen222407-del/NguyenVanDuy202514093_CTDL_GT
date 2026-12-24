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

long long count_paths_exact_m(int num_vertices, int src, int dest, int m){
    long long cur_dp[MAX_V] = {0};
    long long next_dp[MAX_V] = {0};
    cur_dp[src] = 1;
    for (int step = 0; step < m; step++){
        for (int i = 0; i < num_vertices; i++){
            next_dp[i] = 0;
        }
        for (int u = 0; u < num_vertices; u++){
            if (cur_dp[u] == 0) continue;
            Node* cur = adj_list[u];
            while (cur != NULL){
                next_dp[cur->vertex] += cur_dp[u];
                cur = cur->next;
            }
        }
        for (int i = 0; i < num_vertices; i++){
            cur_dp[i] = next_dp[i];
        }
    }
    return cur_dp[dest];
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
    int src, dest, m;
    scanf("%d %d %d", &src, &dest, &m);
    printf("%lld\n", count_paths_exact_m(num_vertices, src, dest, m));
    free_list(num_vertices);
    return 0;
}
