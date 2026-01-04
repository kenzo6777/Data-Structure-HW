#include <stdio.h>

#define MAX 100

int heap[MAX];
int size = 0;

void insert(int value) {
    // TODO
}

void delete_root() {
    // TODO
}

int main() {
    int choice;

    do {
        printf("\n1.Insert  2.Delete Root  0.Exit\n");
        scanf("%d", &choice);

        if (choice == 1) {
            // TODO
        } else if (choice == 2) {
            delete_root();
        }
    } while (choice != 0);

    return 0;
}
