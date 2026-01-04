#include <stdio.h>

#define MAX 20

void bfs(int n, int adj[MAX][MAX], int start) {
    // TODO
}

void dfs(int n, int adj[MAX][MAX], int start, int visited[]) {
    // TODO
}

int main() {
    int n, adj[MAX][MAX], start;
    int visited[MAX] = {0};

    printf("Number of nodes: ");
    scanf("%d", &n);

    printf("Adjacency matrix:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &adj[i][j]);

    printf("Start node: ");
    scanf("%d", &start);

    // TODO: call bfs and dfs
    return 0;
}
