#include <stdio.h>

#define MAX 100

int tree[MAX];

int main() {
    int n;

    printf("Number of nodes: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        printf("Node %d: ", i);
        scanf("%d", &tree[i]);
    }

    // TODO: traversal
    return 0;
}
