#include <stdio.h>

#define MAX 20

void dfs(int n, int adj[MAX][MAX], int visited[], int node) {
    // TODO
}

int main() {
    int n, adj[MAX][MAX], visited[MAX] = {0};

    printf("Number of nodes: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &adj[i][j]);

    // TODO: print clusters
    return 0;
}
