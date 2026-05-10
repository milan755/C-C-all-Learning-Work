#include <stdio.h>

#define MAX 100
int abj[MAX][MAX], visit[MAX], n;

void bfs(int start) {
    int queue[MAX], front = 0, rear = 0, i, node;
    for (i = 0; i < n; i++) visit[i] = 0;

    queue[rear++] = start;
    visit[start] = 1;

    printf("BFS Traversal: ");
    while (front < rear) {
        node = queue[front++];
        printf("%c ", node + 'A');
        for (i = 0; i < n; i++) {
            if (abj[node][i] == 1 && visit[i] == 0) {
                queue[rear++] = i;
                visit[i] = 1;
            }
        }
    }
    printf("\n");
}

void dfs(int node) {
    int i;
    visit[node] = 1;
    printf("%c ", node + 'A');
    for (i = 0; i < n; i++) {
        if (abj[node][i] == 1 && visit[i] == 0) {
            dfs(i);
        }
    }
}

int main() {
    int i, j, st;
    printf("Enter number of vertices: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("Enter edge %c -> %c: ", i + 'A', j + 'A');
            scanf("%d", &abj[i][j]);
        }
    }

    printf("Enter start vertex: ");
    scanf("%d", &st);

    bfs(st);

    for (i = 0; i < n; i++) visit[i] = 0;
    printf("DFS Traversal: ");
    dfs(st);

    return 0;
}