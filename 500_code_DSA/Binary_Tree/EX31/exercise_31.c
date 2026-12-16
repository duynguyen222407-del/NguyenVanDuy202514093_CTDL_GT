#include<stdio.h>
#include<stdlib.h>

typedef struct Node{
    int data;
    struct Node* lp;
    struct Node* rp;
} Node;

typedef struct QueueItem{
    Node* node;
    int hd;
} QueueItem;

typedef struct Entry{
    int data;
    int hd;
} Entry;

Node* create_Node(int value){
    Node* new_node = (Node*) malloc(sizeof(Node));
    new_node -> data = value;
    new_node -> lp = NULL;
    new_node -> rp = NULL;
    return new_node;
}

void create_BinaryTree(Node** root, int* arr, int n, int index){
    if (index < n && arr[index] != -1){
        *root = create_Node(arr[index]);
        create_BinaryTree(&(*root) -> lp, arr, n, 2*index + 1);
        create_BinaryTree(&(*root) -> rp, arr, n, 2*index + 2);
    }
}

void find_hd_bounds(Node* root, int hd, int* min_hd, int* max_hd, int* count){
    if (root == NULL) return;
    (*count)++;
    if (hd < *min_hd) *min_hd = hd;
    if (hd > *max_hd) *max_hd = hd;
    find_hd_bounds(root->lp, hd - 1, min_hd, max_hd, count);
    find_hd_bounds(root->rp, hd + 1, min_hd, max_hd, count);
}

void print_vertical_order(Node* root){
    if (root == NULL) return;
    int min_hd = 0, max_hd = 0, total = 0;
    find_hd_bounds(root, 0, &min_hd, &max_hd, &total);
    int width = max_hd - min_hd + 1;
    int* col_count = (int*) calloc(width, sizeof(int));
    QueueItem* queue = (QueueItem*) malloc(sizeof(QueueItem) * total);
    Entry* entries = (Entry*) malloc(sizeof(Entry) * total);
    int head = 0, tail = 0, idx = 0;
    queue[tail].node = root;
    queue[tail].hd = 0;
    tail++;
    while (head < tail){
        Node* curr = queue[head].node;
        int hd = queue[head].hd;
        head++;
        entries[idx].data = curr->data;
        entries[idx].hd = hd;
        idx++;
        col_count[hd - min_hd]++;
        if (curr->lp != NULL){
            queue[tail].node = curr->lp;
            queue[tail].hd = hd - 1;
            tail++;
        }
        if (curr->rp != NULL){
            queue[tail].node = curr->rp;
            queue[tail].hd = hd + 1;
            tail++;
        }
    }
    int* col_start = (int*) malloc(sizeof(int) * (width + 1));
    int* pos = (int*) malloc(sizeof(int) * width);
    col_start[0] = 0;
    for (int i = 0; i < width; i++){
        pos[i] = col_start[i];
        col_start[i + 1] = col_start[i] + col_count[i];
    }
    int* buckets = (int*) malloc(sizeof(int) * total);
    for (int i = 0; i < total; i++){
        int c = entries[i].hd - min_hd;
        buckets[pos[c]++] = entries[i].data;
    }
    for (int c = 0; c < width; c++){
        for (int j = col_start[c]; j < col_start[c + 1]; j++){
            if (j > col_start[c]) printf(" ");
            printf("%d", buckets[j]);
        }
        printf("\n");
    }
    free(col_count);
    free(queue);
    free(entries);
    free(col_start);
    free(pos);
    free(buckets);
}

void free_tree(Node* root){
    if (root == NULL) return;
    free_tree(root->lp);
    free_tree(root->rp);
    free(root);
}

int main(){
    Node* root = NULL;
    int num_elements;
    if (scanf("%d", &num_elements) != 1 || num_elements <= 0) return 0;
    int* arr = (int*) malloc(sizeof(int) * num_elements);
    for (int i = 0; i < num_elements; i++){
        scanf("%d", &arr[i]);
    }
    create_BinaryTree(&root, arr, num_elements, 0);
    print_vertical_order(root);
    free(arr);
    free_tree(root);
    return 0;
}
