/*
Question: Store 20 book IDs and search a given book using Linear Search. Develop a C program for the above case.
*/

#include <stdio.h>

int main() {
    int book_ids[20];
    int target, i, found = 0;

    printf("Enter 20 Book IDs:\n");
    for (i = 0; i < 20; i++) {
        scanf("%d", &book_ids[i]);
    }

    printf("Enter Book ID to search: ");
    scanf("%d", &target);

    for (i = 0; i < 20; i++) {
        if (book_ids[i] == target) {
            printf("Book ID %d found at position %d\n", target, i + 1);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Book ID %d not found\n", target);
    }

    return 0;
}
