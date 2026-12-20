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
}

void dfs_time(int u, int n, int visited[], int arrival[], int departure[], int* cur_time){
    arrival[u] = *cur_time;
    *cur_time += 1;
    visited[u] = 1;
    for (int v = 0; v < n; v++){
        if (matrix[u][v] == 1 && !visited[v]){
            dfs_time(v, n, visited, arrival, departure, cur_time);
        }
    }
    departure[u] = *cur_time;
    *cur_time += 1;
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
    int visited[MAX_V] = {0};
    int arrival[MAX_V] = {0};
    int departure[MAX_V] = {0};
    int cur_time = 0;
    for (int i = 0; i < num_vertices; i++){
        if (!visited[i]){
            dfs_time(i, num_vertices, visited, arrival, departure, &cur_time);
        }
    }
    for (int i = 0; i < num_vertices; i++){
        printf("Vertex %d: (%d, %d)\n", i, arrival[i], departure[i]);
    }
    return 0;
}
