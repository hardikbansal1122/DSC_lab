#include <stdio.h>
#define MAX 10

int g[MAX][MAX], visited[MAX], n;

void dfs(int v) {
    visited[v] = 1;
    printf("%d ", v);
    for (int i = 0; i < n; i++)
        if (g[v][i] && !visited[i])
            dfs(i);
}

void bfs(int v) {
    int q[MAX], f = 0, r = 0;
    visited[v] = 1;
    q[r++] = v;

    while (f < r) {
        v = q[f++];
        printf("%d ", v);
        for (int i = 0; i < n; i++)
            if (g[v][i] && !visited[i]) {
                visited[i] = 1;
                q[r++] = i;
            }
    }
}

int main() {
    int start;
    printf("Enter vertices: ");
    scanf("%d", &n);
    printf("Enter adjacency matrix:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &g[i][j]);

    printf("Enter start vertex: ");
    scanf("%d", &start);

    dfs(start);
    for (int i = 0; i < n; i++) visited[i] = 0;
    printf("\n");
    bfs(start);
}
