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

void bfs_iter(int n){
    int visited[MAX_V] = {0};
    int queue[MAX_V];
    for (int start = 0; start < n; start++){
        if (!visited[start]){
            int front = 0;
            int rear = 0;
            visited[start] = 1;
            queue[rear] = start;
            while (front <= rear){
                int u = queue[front++];
                printf("%d ", u);
                for (int v = 0; v < n; v++){
                    if (matrix[u][v] == 1 && !visited[v]){
                        visited[v] = 1;
                        queue[++rear] = v;
                    }
                }
            }
        }
    }
}

void bfs_rec_helper(int n, int visited[], int queue[], int* front, int* rear){
    if (*front > *rear) return;
    int u = queue[*front];
    *front += 1;
    printf("%d ", u);
    for (int v = 0; v < n; v++){
        if (matrix[u][v] == 1 && !visited[v]){
            visited[v] = 1;
            *rear += 1;
            queue[*rear] = v;
        }
    }
    bfs_rec_helper(n, visited, queue, front, rear);
}

void bfs_rec(int n){
    int visited[MAX_V] = {0};
    int queue[MAX_V];
    for (int start = 0; start < n; start++){
        if (!visited[start]){
            int front = 0;
            int rear = 0;
            visited[start] = 1;
            queue[rear] = start;
            bfs_rec_helper(n, visited, queue, &front, &rear);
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
    bfs_iter(num_vertices);
    printf("\nRecursive: ");
    bfs_rec(num_vertices);
    return 0;
}
