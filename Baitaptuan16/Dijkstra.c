#include <stdio.h>
#define N 11
#define INF 999999
char *tinh[N + 1] = {
    "",
    "Ha Noi",
    "Bac Ninh",
    "Bac Giang",
    "Uong Bi",
    "Hai Phong",
    "Hai Duong",
    "Hung Yen",
    "Phu Ly",
    "Hoa Binh",
    "Son Tay",
    "Thai Nguyen"
};
int graph[N + 1][N + 1];
int dist[N + 1];
int visited[N + 1];
int parent[N + 1];

void themCanh(int u, int v, int w) {
    graph[u][v] = w;
    graph[v][u] = w;
}

void inDuongDi(int j) {
    if (parent[j] == -1) {
        printf("%s", tinh[j]);
        return;
    }
    inDuongDi(parent[j]);
    printf(" -> %s", tinh[j]);
}

void dijkstra(int start) {
    for (int i = 1; i <= N; i++) {
        dist[i] = INF;
        visited[i] = 0;
        parent[i] = -1;
    }
    dist[start] = 0;

    for (int count = 1; count <= N; count++) {
        int min = INF, u = -1;
        for (int i = 1; i <= N; i++) {
            if (!visited[i] && dist[i] < min) {
                min = dist[i];
                u = i;
            }
        }

        if (u == -1) break;
        visited[u] = 1;

        for (int v = 1; v <= N; v++) {
            if (!visited[v] && graph[u][v] < INF) {
                if (dist[u] + graph[u][v] < dist[v]) {
                    dist[v] = dist[u] + graph[u][v];
                    parent[v] = u;
                }
            }
        }
    }
    for (int i = 1; i <= N; i++) {
        if (i == start) continue;

        printf("Den %-12s: ", tinh[i]);
        if (dist[i] == INF) {
            printf("Khong co duong di\n");
        } else {
            printf("Tong = %2d | ", dist[i]);
            inDuongDi(i);
            printf("\n");
        }
    }
}
int main() {
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= N; j++) {
            if (i == j) graph[i][j] = 0;
            else graph[i][j] = INF;
        }
    }
    themCanh(1, 6, 1);
    themCanh(6, 7, 2);
    themCanh(7, 8, 3);
    themCanh(1, 8, 4);
    themCanh(1, 9, 5);
    themCanh(1, 10, 6);
    themCanh(1, 11, 7);
    themCanh(1, 2, 8);
    themCanh(2, 3, 9);
    themCanh(3, 4, 10);
    themCanh(2, 4, 11);
    themCanh(4, 5, 12);
    themCanh(6, 5, 13);
    dijkstra(1);
    return 0;
}