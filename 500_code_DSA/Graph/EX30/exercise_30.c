#include<stdio.h>
#include<limits.h>

#define MAX_V 100
#define INF INT_MAX

int dist[MAX_V][MAX_V];

void matrix_init(int num_vertices){
    for (int i = 0; i < num_vertices; i++){
        for (int j = 0; j < num_vertices; j++){
            if (i == j) dist[i][j] = 0;
            else dist[i][j] = INF;
        }
    }
}

void add_edge(int u, int v, int w){
    if (w < dist[u][v]){
        dist[u][v] = w;
    }
}

void floyd_warshall(int num_vertices){
    for (int k = 0; k < num_vertices; k++){
        for (int i = 0; i < num_vertices; i++){
            if (dist[i][k] == INF) continue;
            for (int j = 0; j < num_vertices; j++){
                if (dist[k][j] == INF) continue;
                if ((long long) dist[i][k] + dist[k][j] < dist[i][j]){
                    dist[i][j] = dist[i][k] + dist[k][j];
                }
            }
        }
    }
    for (int i = 0; i < num_vertices; i++){
        if (dist[i][i] < 0){
            printf("Negative weight cycle detected\n");
            return;
        }
    }
    for (int i = 0; i < num_vertices; i++){
        for (int j = 0; j < num_vertices; j++){
            if (dist[i][j] == INF) printf("INF");
            else printf("%d", dist[i][j]);
            if (j < num_vertices - 1) printf(" ");
        }
        printf("\n");
    }
}

int main(){
    int num_vertices, num_edges;
    scanf("%d %d", &num_vertices, &num_edges);
    matrix_init(num_vertices);
    for (int i = 0; i < num_edges; i++){
        int u, v, w;
        scanf("%d %d %d", &u, &v, &w);
        add_edge(u, v, w);
    }
    floyd_warshall(num_vertices);
    return 0;
}
