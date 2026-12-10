#include<stdio.h>
#include<stdlib.h>
#include<string.h>

void generate_binary(int n){
    if (n <= 0){
        return;
    }
    char (*queue)[36] = (char (*)[36])malloc((size_t)n * sizeof(*queue));
    if (queue == NULL){
        return;
    }
    int front = 0;
    int rear = 0;
    strcpy(queue[rear++], "1");
    while (front < n){
        char* curr = queue[front++];
        if (front > 1){
            printf(" ");
        }
        printf("%s", curr);
        if (rear < n){
            strcpy(queue[rear], curr);
            strcat(queue[rear], "0");
            rear++;
        }
        if (rear < n){
            strcpy(queue[rear], curr);
            strcat(queue[rear], "1");
            rear++;
        }
    }
    free(queue);
}

int main(){
    int n;
    scanf("%d", &n);
    generate_binary(n);
    return 0;
}
