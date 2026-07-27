/*
Question: Calculate electricity bill using:
- First 100 units -> Rs 5/unit
- Next 100 units -> Rs 7/unit
- Remaining -> Rs 10/unit
Build a C program for the above case.
*/

#include <stdio.h>

int main() {
    float units, bill = 0.0;

    printf("Enter units consumed: ");
    if (scanf("%f", &units) != 1) return 1;

    if (units <= 100) {
        bill = units * 5;
    } else if (units <= 200) {
        bill = (100 * 5) + (units - 100) * 7;
    } else {
        bill = (100 * 5) + (100 * 7) + (units - 200) * 10;
    }

    printf("Total Electricity Bill: Rs %.2f\n", bill);

    return 0;
}
