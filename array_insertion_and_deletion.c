#include <stdio.h>

#define MAX 100

void display(int a[], int n) {
    // TODO
}

void insert_at(int a[], int *n, int index, int value) {
    // TODO
}

void delete_at(int a[], int *n, int index) {
    // TODO
}

int main() {
    int a[MAX], n = 0, choice;

    do {
        printf("\n1.Insert  2.Delete  3.Display  0.Exit\n");
        scanf("%d", &choice);

        if (choice == 1) {
            // TODO
        } else if (choice == 2) {
            // TODO
        } else if (choice == 3) {
            display(a, n);
        }
    } while (choice != 0);

    return 0;
}
