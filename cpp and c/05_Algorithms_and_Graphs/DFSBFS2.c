#include <stdio.h>

#define MAX 100
int abj[MAX][MAX], visited[MAX], n;

void bfs(int st) {
    int que[MAX];
    int rear = 1, front = 1, i, node;

    for (i = 0; i < n; i++) visited[i] = 0;

    que[rear++] = st;
    visited[st] = 1;

    printf("BFS Traversal: ");
    while (front < rear) {
        node = que[front++];
        printf("%c ", node + 'A');
        for (i = 0; i < n; i++) {
            if (abj[node][i] == 1 && visited[i] == 0) {
                que[rear++] = i;
                visited[i] = 1;
            }
        }
    }
}

int main() {
    int i, j, st;
    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &abj[i][j]);
        }
    }

    printf("Enter start vertex (0 to %d): ", n - 1);
    scanf("%d", &st);

    bfs(st);
    
    return 0;
}