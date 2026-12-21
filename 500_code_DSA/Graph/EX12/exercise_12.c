#include<stdio.h>
#include<stdlib.h>

#define MAX_V 1005

typedef struct Node{
    int vertex;
    struct Node* next;
} Node;

Node* adj_list[MAX_V];

void list_init(int num_vertices){
    for (int i = 0; i < num_vertices; i++){
        adj_list[i] = NULL;
    }
}

Node* create_node(int v){
    Node* new_node = (Node*) malloc(sizeof(Node));
    if (new_node == NULL) return NULL;
    new_node->vertex = v;
    new_node->next = NULL;
    return new_node;
}

void add_edge(int u, int v){
    Node* new_node = create_node(v);
    if (adj_list[u] == NULL){
        adj_list[u] = new_node;
    }
    else{
        Node* cur = adj_list[u];
        while (cur->next != NULL){
            cur = cur->next;
        }
        cur->next = new_node;
    }
}

void free_list(int num_vertices){
    for (int i = 0; i < num_vertices; i++){
        Node* cur = adj_list[i];
        while (cur != NULL){
            Node* tmp = cur;
            cur = cur->next;
            free(tmp);
        }
        adj_list[i] = NULL;
    }
}

int min_dice_throws(int n){
    int visited[MAX_V] = {0};
    int dist[MAX_V];
    int queue[MAX_V];
    for (int i = 0; i <= n; i++){
        dist[i] = -1;
    }
    int front = 0;
    int rear = 0;
    visited[0] = 1;
    dist[0] = 0;
    queue[rear] = 0;
    while (front <= rear){
        int u = queue[front++];
        if (u == n) return dist[u];
        Node* cur = adj_list[u];
        while (cur != NULL){
            int v = cur->vertex;
            if (!visited[v]){
                visited[v] = 1;
                dist[v] = dist[u] + 1;
                queue[++rear] = v;
            }
            cur = cur->next;
        }
    }
    return -1;
}

int main(){
    int n, num_ladders, num_snakes;
    scanf("%d %d %d", &n, &num_ladders, &num_snakes);
    int move[MAX_V];
    for (int i = 0; i <= n; i++){
        move[i] = -1;
    }
    for (int i = 0; i < num_ladders; i++){
        int u, v;
        scanf("%d %d", &u, &v);
        move[u] = v;
    }
    for (int i = 0; i < num_snakes; i++){
        int u, v;
        scanf("%d %d", &u, &v);
        move[u] = v;
    }
    int num_vertices = n + 1;
    list_init(num_vertices);
    for (int i = 0; i < n; i++){
        for (int dice = 1; dice <= 6 && i + dice <= n; dice++){
            int next_pos = i + dice;
            int dest = (move[next_pos] != -1) ? move[next_pos] : next_pos;
            add_edge(i, dest);
        }
    }
    printf("%d\n", min_dice_throws(n));
    free_list(num_vertices);
    return 0;
}
