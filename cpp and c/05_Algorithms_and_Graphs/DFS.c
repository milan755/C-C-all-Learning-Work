#include <stdio.h>

#define MAX 100
int a[MAX][MAX], visit[MAX], n;

void dfs(int node) {
    int i;
    visit[node] = 1;
    printf("%c ", node + 'A');
    for (i = 0; i < n; i++) {
        if (a[node][i] == 1 && visit[i] == 0) {
            dfs(i);
        }
    }
}

int main() {
    int i, j, start;
    printf("Enter number of vertices: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("Enter edge %c -> %c (1 for yes, 0 for no): ", i + 'A', j + 'A');
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter start vertex (0 to %d): ", n - 1);
    scanf("%d", &start);

    printf("DFS Traversal: ");
    dfs(start);

    return 0;
}