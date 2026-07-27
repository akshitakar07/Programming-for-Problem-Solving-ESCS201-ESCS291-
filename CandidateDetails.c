/*
Question: Maintain candidate details. Generate:
- winner
- NOTA percentage
- constituency report
- vote percentage
- margin of victory
Develop a C program for the above case.
*/

#include <stdio.h>

struct Candidate {
    char name[50];
    int votes;
    float percentage;
};

int main() {
    int n, i;
    int nota_votes = 0, total_votes = 0;
    int max_idx = 0, second_idx = -1;

    printf("Enter number of candidates: ");
    if (scanf("%d", &n) != 1 || n <= 0) return 1;

    struct Candidate c[100];

    for (i = 0; i < n; i++) {
        printf("Enter name for candidate %d: ", i + 1);
        scanf("%s", c[i].name);
        printf("Enter votes for %s: ", c[i].name);
        scanf("%d", &c[i].votes);
        total_votes += c[i].votes;
    }

    printf("Enter NOTA votes: ");
    scanf("%d", &nota_votes);
    total_votes += nota_votes;

    if (total_votes == 0) {
        printf("No votes cast.\n");
        return 0;
    }

    float nota_perc = ((float)nota_votes / total_votes) * 100;

    for (i = 0; i < n; i++) {
        c[i].percentage = ((float)c[i].votes / total_votes) * 100;
        if (c[i].votes > c[max_idx].votes) {
            max_idx = i;
        }
    }

    int max_votes = -1;
    for (i = 0; i < n; i++) {
        if (i != max_idx && c[i].votes > max_votes) {
            max_votes = c[i].votes;
            second_idx = i;
        }
    }

    int margin = (second_idx != -1) ? (c[max_idx].votes - c[second_idx].votes) : c[max_idx].votes;

    printf("\nCONSTITUENCY REPORT\n");
    for (i = 0; i < n; i++) {
        printf("Candidate: %s, Votes: %d, Percentage: %.2f%%\n", c[i].name, c[i].votes, c[i].percentage);
    }
    printf("NOTA Votes: %d, Percentage: %.2f%%\n", nota_votes, nota_perc);
    printf("Winner: %s with %d votes\n", c[max_idx].name, c[max_idx].votes);
    printf("Margin of Victory: %d votes\n", margin);

    return 0;
}
