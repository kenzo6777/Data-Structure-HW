#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *prev, *next;
} Node;

void insert_end(Node **head, int x) {
    // TODO
}

void traverse(Node *head) {
    // TODO
}

void delete_value(Node **head, int x) {
    // TODO
}

int main() {
    Node *head = NULL;
    int choice;

    do {
        printf("\n1.Insert  2.Traverse  3.Delete  0.Exit\n");
        scanf("%d", &choice);

        if (choice == 1) {
            // TODO
        } else if (choice == 2) {
            traverse(head);
        } else if (choice == 3) {
            // TODO
        }
    } while (choice != 0);

    return 0;
}
