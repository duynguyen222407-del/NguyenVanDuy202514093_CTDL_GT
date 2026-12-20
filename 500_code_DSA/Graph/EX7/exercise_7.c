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

void dfs_iter(int n){
    int visited[MAX_V] = {0};
    int stack[MAX_V * MAX_V];
    for (int start = 0; start < n; start++){
        if (!visited[start]){
            int top = -1;
            stack[++top] = start;
            while (top >= 0){
                int u = stack[top--];
                if (visited[u]) continue;
                visited[u] = 1;
                printf("%d ", u);
                for (int v = n - 1; v >= 0; v--){
                    if (matrix[u][v] == 1 && !visited[v]){
                        stack[++top] = v;
                    }
                }
            }
        }
    }
}

void dfs_rec_helper(int u, int n, int visited[]){
    visited[u] = 1;
    printf("%d ", u);
    for (int v = 0; v < n; v++){
        if (matrix[u][v] == 1 && !visited[v]){
            dfs_rec_helper(v, n, visited);
        }
    }
}

void dfs_rec(int n){
    int visited[MAX_V] = {0};
    for (int start = 0; start < n; start++){
        if (!visited[start]){
            dfs_rec_helper(start, n, visited);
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
    printf("Iterative: ");
    dfs_iter(num_vertices);
    printf("\nRecursive: ");
    dfs_rec(num_vertices);
    return 0;
}
