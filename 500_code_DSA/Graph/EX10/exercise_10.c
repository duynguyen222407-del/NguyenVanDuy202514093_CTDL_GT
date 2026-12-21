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

int is_bipartite(int n){
    int color[MAX_V];
    for (int i = 0; i < n; i++){
        color[i] = -1;
    }
    int queue[MAX_V];
    for (int start = 0; start < n; start++){
        if (color[start] == -1){
            int front = 0;
            int rear = 0;
            color[start] = 0;
            queue[rear] = start;
            while (front <= rear){
                int u = queue[front++];
                for (int v = 0; v < n; v++){
                    if (matrix[u][v] == 1){
                        if (color[v] == -1){
                            color[v] = 1 - color[u];
                            queue[++rear] = v;
                        }
                        else if (color[v] == color[u]){
                            return 0;
                        }
                    }
                }
            }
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
    if (is_bipartite(num_vertices)) printf("True");
    else printf("False");
    return 0;
}
