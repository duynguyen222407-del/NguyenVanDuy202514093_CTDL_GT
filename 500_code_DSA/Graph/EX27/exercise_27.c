#include<stdio.h>
#include<stdlib.h>

#define MAX_V 100
#define MAX_E 10000

typedef struct Edge{
    int u;
    int v;
    int weight;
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

int compare_edges(const void* a, const void* b){
    const Edge* e1 = (const Edge*) a;
    const Edge* e2 = (const Edge*) b;
    if (e1->weight != e2->weight) return (e1->weight < e2->weight) ? -1 : 1;
    if (e1->u != e2->u) return e1->u - e2->u;
    return e1->v - e2->v;
}

void kruskal_mst(int num_vertices, int num_edges){
    qsort(edges, num_edges, sizeof(Edge), compare_edges);
    make_set(num_vertices);
    Edge mst[MAX_V];
    int mst_count = 0;
    int total_weight = 0;
    for (int i = 0; i < num_edges && mst_count < num_vertices - 1; i++){
        int ru = find_set(edges[i].u);
        int rv = find_set(edges[i].v);
        if (ru != rv){
            union_sets(ru, rv);
            mst[mst_count++] = edges[i];
            total_weight += edges[i].weight;
        }
    }
    if (num_vertices > 0 && mst_count != num_vertices - 1){
        printf("Graph is disconnected, no MST exists\n");
        return;
    }
    for (int i = 0; i < mst_count; i++){
        printf("(%d, %d) : %d\n", mst[i].u, mst[i].v, mst[i].weight);
    }
    printf("Total Weight: %d\n", total_weight);
}

int main(){
    int num_vertices, num_edges;
    scanf("%d %d", &num_vertices, &num_edges);
    for (int i = 0; i < num_edges; i++){
        int u, v, w;
        scanf("%d %d %d", &u, &v, &w);
        if (u > v){
            int tmp = u;
            u = v;
            v = tmp;
        }
        edges[i].u = u;
        edges[i].v = v;
        edges[i].weight = w;
    }
    kruskal_mst(num_vertices, num_edges);
    return 0;
}
