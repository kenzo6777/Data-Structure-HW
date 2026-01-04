#include <stdio.h>

typedef struct {
    int row, col, value;
} Triple;

int main() {
    int r, c, k = 0;
    int matrix[10][10];
    Triple sparse[100];

    printf("Rows and Columns: ");
    scanf("%d %d", &r, &c);

    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &matrix[i][j]);

    // TODO: convert to sparse form

    return 0;
}
