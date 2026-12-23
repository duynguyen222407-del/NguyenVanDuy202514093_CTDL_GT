#include<stdio.h>

#define MAX_V 100

int matrix[MAX_V][MAX_V];
int reach[MAX_V][MAX_V];

void matrix_init(int n){
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            matrix[i][j] = 0;
            reach[i][j] = 0;
        }
    }
}

void add_edge(int u, int v){
    matrix[u][v] = 1;
}

void compute_transitive_closure(int n){
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            reach[i][j] = (i == j) ? 1 : matrix[i][j];
        }
    }
    for (int k = 0; k < n; k++){
        for (int i = 0; i < n; i++){
            for (int j = 0; j < n; j++){
                if (reach[i][k] && reach[k][j]){
                    reach[i][j] = 1;
                }
            }
        }
    }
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
    compute_transitive_closure(num_vertices);
    for (int i = 0; i < num_vertices; i++){
        for (int j = 0; j < num_vertices; j++){
            printf("%d ", reach[i][j]);
        }
        printf("\n");
    }
    return 0;
}
