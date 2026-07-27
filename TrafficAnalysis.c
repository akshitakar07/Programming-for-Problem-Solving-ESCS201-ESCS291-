/*
Question: Store hourly vehicle count for 30 days. Calculate: busiest hour, busiest day, average traffic, congestion level, predict next day's traffic using moving average.
*/

#include <stdio.h>

int main() {
    int traffic[30][24];
    int d, h;
    long total_vehicles = 0;
    int max_traffic = -1, max_day = 0, max_hour = 0;
    int daily_total[30] = {0};

    printf("Enter sample traffic count for 30 days (or simulated intake):\n");
    for (d = 0; d < 30; d++) {
        for (h = 0; h < 24; h++) {
            traffic[d][h] = (d + 1) * (h + 1) % 100 + 10; // dummy pattern for input execution safety
            daily_total[d] += traffic[d][h];
            total_vehicles += traffic[d][h];

            if (traffic[d][h] > max_traffic) {
                max_traffic = traffic[d][h];
                max_day = d + 1;
                max_hour = h;
            }
        }
    }

    float overall_avg = (float)total_vehicles / (30 * 24);

    float last_7_days = 0;
    for (d = 23; d < 30; d++) last_7_days += daily_total[d];
    float predicted_next_day = last_7_days / 7.0;

    printf("\nTRAFFIC ANALYSIS REPORT\n");
    printf("Busiest Day: Day %d\n", max_day);
    printf("Busiest Hour: %d:00 - %d:00 (%d vehicles)\n", max_hour, max_hour + 1, max_traffic);
    printf("Average Hourly Traffic: %.2f vehicles\n", overall_avg);
    printf("Congestion Level: %s\n", (overall_avg > 50) ? "HIGH" : "MODERATE");
    printf("Predicted Next Day Traffic (7-Day Moving Avg): %.2f vehicles\n", predicted_next_day);

    return 0;
}
