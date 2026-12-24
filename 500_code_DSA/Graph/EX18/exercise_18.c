#include<stdio.h>

#define MAX_V 100

int matrix[MAX_V][MAX_V];

void matrix_init(int n){
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            matrix[i][j] = 0;
        }
    }
}

void add_edge(int u, int v){
    matrix[u][v] = 1;
    matrix[v][u] = 1;
}

int dfs_check(int u, int parent, int n, int visited[]){
    visited[u] = 1;
    for (int v = 0; v < n; v++){
        if (matrix[u][v] == 1){
            if (!visited[v]){
                if (dfs_check(v, u, n, visited)) return 1;
            }
            else if (v != parent){
                return 1;
            }
        }
    }
    return 0;
}

int is_tree(int num_vertices, int num_edges){
    if (num_vertices <= 0) return 0;
    if (num_edges != num_vertices - 1) return 0;
    int visited[MAX_V] = {0};
    if (dfs_check(0, -1, num_vertices, visited)) return 0;
    for (int i = 0; i < num_vertices; i++){
        if (!visited[i]) return 0;
    }
    return 1;
}

int main(){
    int num_vertices, num_edges;
    scanf("%d %d", &num_vertices, &num_edges);
    matrix_init(num_vertices);
    for (int i = 0; i < num_edges; i++){
        int u, v;
        scanf("%d %d", &u, &v);
        add_edge(u, v);
    }
    if (is_tree(num_vertices, num_edges)) printf("True");
    else printf("False");
    return 0;
}
