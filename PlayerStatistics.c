/*
Question: Maintain statistics of 20 players. Calculate: batting average, strike rate, highest scorer, orange cap, purple cap, team ranking. Build a C program for the above case.
*/

#include <stdio.h>
#include <string.h>

struct Player {
    char name[50];
    char team[30];
    int runs, balls, outs, wickets;
    float avg, sr;
};

int main() {
    int n, i;
    printf("Enter number of players: ");
    if (scanf("%d", &n) != 1) return 1;

    struct Player p[20];
    int orange_idx = 0, purple_idx = 0;

    for (i = 0; i < n; i++) {
        printf("Enter Name, Team, Runs, Balls, Outs, Wickets for Player %d: ", i + 1);
        scanf("%s %s %d %d %d %d", p[i].name, p[i].team, &p[i].runs, &p[i].balls, &p[i].outs, &p[i].wickets);

        p[i].avg = (p[i].outs > 0) ? ((float)p[i].runs / p[i].outs) : p[i].runs;
        p[i].sr = (p[i].balls > 0) ? (((float)p[i].runs / p[i].balls) * 100) : 0;

        if (p[i].runs > p[orange_idx].runs) orange_idx = i;
        if (p[i].wickets > p[purple_idx].wickets) purple_idx = i;
    }

    printf("\nPLAYER STATISTICS\n");
    for (i = 0; i < n; i++) {
        printf("Player: %s | Team: %s | Runs: %d | Avg: %.2f | SR: %.2f | Wkts: %d\n",
               p[i].name, p[i].team, p[i].runs, p[i].avg, p[i].sr, p[i].wickets);
    }

    printf("\nOrange Cap (Highest Scorer): %s (%d runs)\n", p[orange_idx].name, p[orange_idx].runs);
    printf("Purple Cap (Top Wicket-taker): %s (%d wickets)\n", p[purple_idx].name, p[purple_idx].wickets);

    return 0;
}
