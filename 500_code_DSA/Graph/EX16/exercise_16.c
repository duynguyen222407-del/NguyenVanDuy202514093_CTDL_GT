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

int dfs_cycle(int u, int parent, int n, int visited[]){
    visited[u] = 1;
    for (int v = 0; v < n; v++){
        if (matrix[u][v] == 1){
            if (!visited[v]){
                if (dfs_cycle(v, u, n, visited)) return 1;
            }
            else if (v != parent){
                return 1;
            }
        }
    }
    return 0;
}

int has_cycle(int n){
    int visited[MAX_V] = {0};
    for (int i = 0; i < n; i++){
        if (!visited[i]){
            if (dfs_cycle(i, -1, n, visited)) return 1;
        }
    }
    return 0;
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
    if (has_cycle(num_vertices)) printf("True");
    else printf("False");
    return 0;
}
