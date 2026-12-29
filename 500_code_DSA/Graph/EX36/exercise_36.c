#include<stdio.h>

#define MAX_V 100

int matrix[MAX_V][MAX_V];

void matrix_init(int num_vertices){
    for (int i = 0; i < num_vertices; i++){
        for (int j = 0; j < num_vertices; j++){
            matrix[i][j] = 0;
        }
    }
}

void add_edge(int u, int v){
    matrix[u][v] = 1;
    matrix[v][u] = 1;
}

void hamiltonian_dfs(int u, int pos, int num_vertices, int visited[], int path[], int* count){
    if (pos == num_vertices){
        (*count)++;
        for (int i = 0; i < num_vertices; i++){
            printf("%d", path[i]);
            if (i < num_vertices - 1) printf(" ");
        }
        printf("\n");
        return;
    }
    for (int v = 0; v < num_vertices; v++){
        if (matrix[u][v] == 1 && !visited[v]){
            visited[v] = 1;
            path[pos] = v;
            hamiltonian_dfs(v, pos + 1, num_vertices, visited, path, count);
            visited[v] = 0;
        }
    }
}

void print_all_hamiltonian_paths(int num_vertices){
    int visited[MAX_V] = {0};
    int path[MAX_V];
    int count = 0;
    for (int start = 0; start < num_vertices; start++){
        visited[start] = 1;
        path[0] = start;
        hamiltonian_dfs(start, 1, num_vertices, visited, path, &count);
        visited[start] = 0;
    }
    if (count == 0){
        printf("No Hamiltonian path\n");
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
    print_all_hamiltonian_paths(num_vertices);
    return 0;
}
