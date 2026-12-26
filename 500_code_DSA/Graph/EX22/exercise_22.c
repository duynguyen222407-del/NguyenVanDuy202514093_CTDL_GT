#include<stdio.h>

#define MAX_V 100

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

void union_sets(int x, int y){
    int rx = find_set(x);
    int ry = find_set(y);
    if (rx == ry) return;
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

int main(){
    int num_vertices, num_ops;
    scanf("%d %d", &num_vertices, &num_ops);
    make_set(num_vertices);
    for (int i = 0; i < num_ops; i++){
        char op;
        scanf(" %c", &op);
        if (op == 'U'){
            int x, y;
            scanf("%d %d", &x, &y);
            union_sets(x, y);
        }
        else if (op == 'C'){
            int x, y;
            scanf("%d %d", &x, &y);
            if (find_set(x) == find_set(y)) printf("True\n");
            else printf("False\n");
        }
        else if (op == 'F'){
            int x;
            scanf("%d", &x);
            printf("%d\n", find_set(x));
        }
    }
    return 0;
}
