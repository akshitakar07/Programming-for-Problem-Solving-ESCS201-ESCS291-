/*
Question: Store monthly electricity consumption of 200 consumers. Generate: highest consumer, subsidy eligibility, overload warning, average consumption, tariff category. Build a C program for the above case.
*/

#include <stdio.h>

struct Consumer {
    int id;
    float units;
};

int main() {
    int n, i;
    printf("Enter number of consumers: ");
    if (scanf("%d", &n) != 1) return 1;

    struct Consumer c[200];
    float total_units = 0;
    int max_idx = 0;

    for (i = 0; i < n; i++) {
        c[i].id = i + 1;
        printf("Enter units for Consumer %d: ", c[i].id);
        scanf("%f", &c[i].units);

        total_units += c[i].units;
        if (c[i].units > c[max_idx].units) {
            max_idx = i;
        }
    }

    float avg_units = total_units / n;

    printf("\nELECTRICITY CONSUMPTION REPORT\n");
    printf("Average Consumption: %.2f units\n", avg_units);
    printf("Highest Consumer: ID %d (%.2f units)\n\n", c[max_idx].id, c[max_idx].units);

    for (i = 0; i < n; i++) {
        printf("Consumer ID %d | Units: %.2f | Tariff: %s | Subsidy: %s | Status: %s\n",
               c[i].id, c[i].units,
               (c[i].units > 300) ? "Commercial" : "Domestic",
               (c[i].units <= 100) ? "Yes" : "No",
               (c[i].units > 500) ? "OVERLOAD WARNING" : "Normal");
    }

    return 0;
}
