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

void kahn_topo_sort(int n){
    int in_degree[MAX_V] = {0};
    for (int u = 0; u < n; u++){
        for (int v = 0; v < n; v++){
            if (matrix[u][v] == 1){
                in_degree[v] += 1;
            }
        }
    }
    int queue[MAX_V];
    int front = 0;
    int rear = -1;
    for (int i = 0; i < n; i++){
        if (in_degree[i] == 0){
            queue[++rear] = i;
        }
    }
    int result[MAX_V];
    int cnt = 0;
    while (front <= rear){
        int u = queue[front++];
        result[cnt++] = u;
        for (int v = 0; v < n; v++){
            if (matrix[u][v] == 1){
                in_degree[v] -= 1;
                if (in_degree[v] == 0){
                    queue[++rear] = v;
                }
            }
        }
    }
    if (cnt != n){
        printf("Graph has a cycle");
    }
    else{
        for (int i = 0; i < cnt; i++){
            printf("%d ", result[i]);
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
    kahn_topo_sort(num_vertices);
    return 0;
}
