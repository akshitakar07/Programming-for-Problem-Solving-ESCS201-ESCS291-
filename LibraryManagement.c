/*
Question: Maintain books, issue records, return records, fine calculation, overdue report, author-wise search, title-wise search. Build a C program for the above case.
*/

#include <stdio.h>
#include <string.h>

struct Book {
    int id;
    char title[50];
    char author[50];
    int is_issued;
    int days_borrowed;
};

int main() {
    struct Book library[50];
    int count = 0, choice, i, id, days;
    char search_term[50];

    while (1) {
        printf("\n1.Add Book 2.Issue 3.Return 4.Overdue Report 5.Author Search 6.Title Search 7.Exit\nChoice: ");
        if (scanf("%d", &choice) != 1 || choice == 7) break;

        switch (choice) {
            case 1:
                printf("Enter ID, Title, Author: ");
                scanf("%d %s %s", &library[count].id, library[count].title, library[count].author);
                library[count].is_issued = 0;
                library[count].days_borrowed = 0;
                count++;
                break;
            case 2:
                printf("Enter Book ID to Issue: ");
                scanf("%d", &id);
                for (i = 0; i < count; i++) {
                    if (library[i].id == id) {
                        library[i].is_issued = 1;
                        printf("Book Issued.\n");
                    }
                }
                break;
            case 3:
                printf("Enter Book ID and Days Borrowed: ");
                scanf("%d %d", &id, &days);
                for (i = 0; i < count; i++) {
                    if (library[i].id == id) {
                        library[i].is_issued = 0;
                        float fine = (days > 14) ? (days - 14) * 5.0 : 0.0;
                        printf("Book Returned. Fine Amount: Rs %.2f\n", fine);
                    }
                }
                break;
            case 4:
                printf("\nOVERDUE REPORT\n");
                for (i = 0; i < count; i++) {
                    if (library[i].is_issued && library[i].days_borrowed > 14) {
                        printf("ID: %d, Title: %s, Days: %d\n", library[i].id, library[i].title, library[i].days_borrowed);
                    }
                }
                break;
            case 5:
                printf("Enter Author Name: ");
                scanf("%s", search_term);
                for (i = 0; i < count; i++) {
                    if (strcmp(library[i].author, search_term) == 0) {
                        printf("Found: %s (ID: %d)\n", library[i].title, library[i].id);
                    }
                }
                break;
            case 6:
                printf("Enter Title: ");
                scanf("%s", search_term);
                for (i = 0; i < count; i++) {
                    if (strcmp(library[i].title, search_term) == 0) {
                        printf("Found: Author %s (ID: %d)\n", library[i].author, library[i].id);
                    }
                }
                break;
        }
    }

    return 0;
}
