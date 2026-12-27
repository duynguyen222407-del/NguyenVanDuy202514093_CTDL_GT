#include<stdio.h>
#include<limits.h>

#define MAX_V 100
#define MAX_E 10000
#define INF INT_MAX

typedef struct Edge{
    int u;
    int v;
    int weight;
} Edge;

Edge edges[MAX_E];

void bellman_ford(int num_vertices, int num_edges, int src){
    int dist[MAX_V];
    for (int i = 0; i < num_vertices; i++){
        dist[i] = INF;
    }
    dist[src] = 0;
    for (int i = 0; i < num_vertices - 1; i++){
        int updated = 0;
        for (int j = 0; j < num_edges; j++){
            int u = edges[j].u;
            int v = edges[j].v;
            int w = edges[j].weight;
            if (dist[u] != INF && dist[u] + w < dist[v]){
                dist[v] = dist[u] + w;
                updated = 1;
            }
        }
        if (!updated) break;
    }
    for (int j = 0; j < num_edges; j++){
        int u = edges[j].u;
        int v = edges[j].v;
        int w = edges[j].weight;
        if (dist[u] != INF && dist[u] + w < dist[v]){
            printf("Negative weight cycle detected\n");
            return;
        }
    }
    for (int i = 0; i < num_vertices; i++){
        if (dist[i] == INF) printf("Vertex %d: INF\n", i);
        else printf("Vertex %d: %d\n", i, dist[i]);
    }
}

int main(){
    int num_vertices, num_edges;
    scanf("%d %d", &num_vertices, &num_edges);
    for (int i = 0; i < num_edges; i++){
        scanf("%d %d %d", &edges[i].u, &edges[i].v, &edges[i].weight);
    }
    int src;
    scanf("%d", &src);
    bellman_ford(num_vertices, num_edges, src);
    return 0;
}
