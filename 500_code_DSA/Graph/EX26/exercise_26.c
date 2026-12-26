#include<stdio.h>

#define MAX_V 100
#define MAX_E 10000

typedef struct Edge{
    int u;
    int v;
} Edge;

Edge edges[MAX_E];
int parent[MAX_V];
int rank_arr[MAX_V];

void make_set(int num_vertices){
    for (int i = 0; i < num_vertices; i++){
        parent[i] = i;
        rank_arr[i] = 0;
    }
}

int find_set(int x){
    if (parent[x] != x){
        parent[x] = find_set(parent[x]);
    }
    return parent[x];
}

void union_sets(int rx, int ry){
    if (rank_arr[rx] < rank_arr[ry]){
        parent[rx] = ry;
    }
    else if (rank_arr[rx] > rank_arr[ry]){
        parent[ry] = rx;
    }
    else{
        parent[ry] = rx;
        rank_arr[rx]++;
    }
}

int has_cycle(int num_vertices, int num_edges){
    make_set(num_vertices);
    for (int i = 0; i < num_edges; i++){
        int ru = find_set(edges[i].u);
        int rv = find_set(edges[i].v);
        if (ru == rv) return 1;
        union_sets(ru, rv);
    }
    return 0;
}

int main(){
    int num_vertices, num_edges;
    scanf("%d %d", &num_vertices, &num_edges);
    for (int i = 0; i < num_edges; i++){
        scanf("%d %d", &edges[i].u, &edges[i].v);
    }
    if (has_cycle(num_vertices, num_edges)) printf("True\n");
    else printf("False\n");
    return 0;
}
