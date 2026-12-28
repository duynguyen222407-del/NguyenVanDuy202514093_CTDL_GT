#include<stdio.h>

#define MAX_V 100
#define MAX_E 10000

typedef struct Edge{
    int u;
    int v;
    int weight;
} Edge;

Edge edges[MAX_E];

int has_negative_cycle(int num_vertices, int num_edges){
    long long dist[MAX_V];
    for (int i = 0; i < num_vertices; i++){
        dist[i] = 0;
    }
    for (int i = 0; i < num_vertices - 1; i++){
        int updated = 0;
        for (int j = 0; j < num_edges; j++){
            int u = edges[j].u;
            int v = edges[j].v;
            int w = edges[j].weight;
            if (dist[u] + w < dist[v]){
                dist[v] = dist[u] + w;
                updated = 1;
            }
        }
        if (!updated) return 0;
    }
    for (int j = 0; j < num_edges; j++){
        int u = edges[j].u;
        int v = edges[j].v;
        int w = edges[j].weight;
        if (dist[u] + w < dist[v]){
            return 1;
        }
    }
    return 0;
}

int main(){
    int num_vertices, num_edges;
    scanf("%d %d", &num_vertices, &num_edges);
    for (int i = 0; i < num_edges; i++){
        scanf("%d %d %d", &edges[i].u, &edges[i].v, &edges[i].weight);
    }
    if (has_negative_cycle(num_vertices, num_edges)) printf("True\n");
    else printf("False\n");
    return 0;
}
