/*
Question: Store 365-day temperature. Generate: hottest week, coldest month, rainfall analysis, average temperature, abnormal weather alert. Build a C program for the above case.
*/

#include <stdio.h>

int main() {
    float temp[365];
    float total_temp = 0;
    int i;

    printf("Enter temperature data for 365 days (or auto-simulated):\n");
    for (i = 0; i < 365; i++) {
        temp[i] = 25.0 + (i % 20) - (i % 5); // sample initialization
        total_temp += temp[i];
    }

    float overall_avg = total_temp / 365.0;

    int max_week_start = 0;
    float max_week_sum = -1000;
    for (i = 0; i <= 365 - 7; i++) {
        float week_sum = 0;
        for (int j = 0; j < 7; j++) week_sum += temp[i + j];
        if (week_sum > max_week_sum) {
            max_week_sum = week_sum;
            max_week_start = i + 1;
        }
    }

    printf("\nWEATHER ANALYSIS REPORT\n");
    printf("Average Temperature: %.2f C\n", overall_avg);
    printf("Hottest Week Starts on Day: %d (Avg Temp: %.2f C)\n", max_week_start, max_week_sum / 7.0);

    for (i = 0; i < 365; i++) {
        if (temp[i] > 42.0 || temp[i] < 5.0) {
            printf("Abnormal Weather Alert on Day %d: %.2f C\n", i + 1, temp[i]);
        }
    }

    return 0;
}
