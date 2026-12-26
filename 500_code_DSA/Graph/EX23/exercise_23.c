#include<stdio.h>

#define MAX_V 100

typedef struct Cell{
    int x;
    int y;
    int dist;
} Cell;

Cell queue[MAX_V * MAX_V];
int visited[MAX_V][MAX_V];

int is_valid(int x, int y, int n){
    return x >= 0 && x < n && y >= 0 && y < n;
}

int knight_shortest_path(int n, int sx, int sy, int dx, int dy){
    if (!is_valid(sx, sy, n) || !is_valid(dx, dy, n)) return -1;
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            visited[i][j] = 0;
        }
    }
    int row_dir[8] = {2, 2, -2, -2, 1, 1, -1, -1};
    int col_dir[8] = {-1, 1, -1, 1, 2, -2, 2, -2};
    int front = 0;
    int rear = 0;
    visited[sx][sy] = 1;
    queue[rear].x = sx;
    queue[rear].y = sy;
    queue[rear].dist = 0;
    while (front <= rear){
        Cell cur = queue[front++];
        if (cur.x == dx && cur.y == dy) return cur.dist;
        for (int k = 0; k < 8; k++){
            int nx = cur.x + row_dir[k];
            int ny = cur.y + col_dir[k];
            if (is_valid(nx, ny, n) && !visited[nx][ny]){
                visited[nx][ny] = 1;
                rear++;
                queue[rear].x = nx;
                queue[rear].y = ny;
                queue[rear].dist = cur.dist + 1;
            }
        }
    }
    return -1;
}

int main(){
    int n, sx, sy, dx, dy;
    scanf("%d", &n);
    scanf("%d %d", &sx, &sy);
    scanf("%d %d", &dx, &dy);
    printf("%d\n", knight_shortest_path(n, sx, sy, dx, dy));
    return 0;
}
