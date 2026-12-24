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

int has_directed_cycle(int u, int n, int state[]){
    state[u] = 1;
    for (int v = 0; v < n; v++){
        if (matrix[u][v] == 1){
            if (state[v] == 1) return 1;
            if (state[v] == 0 && has_directed_cycle(v, n, state)) return 1;
        }
    }
    state[u] = 2;
    return 0;
}

int is_DAG(int n){
    int state[MAX_V] = {0};
    for (int i = 0; i < n; i++){
        if (state[i] == 0){
            if (has_directed_cycle(i, n, state)) return 0;
        }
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
    if (is_DAG(num_vertices)) printf("True");
    else printf("False");
    return 0;
}
