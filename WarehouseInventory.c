/*
Question: Maintain warehouse inventory. Automatically reorder products, identify fast-moving products, calculate stock valuation, predict shortage. Build a C program for the above case.
*/

#include <stdio.h>

struct Item {
    int id;
    char name[50];
    int stock;
    float price;
    int reorder_level;
    int sales_per_day;
};

int main() {
    int n, i;
    float total_valuation = 0;

    printf("Enter number of warehouse items: ");
    if (scanf("%d", &n) != 1) return 1;

    struct Item items[50];

    for (i = 0; i < n; i++) {
        printf("Enter ID, Name, Stock, Price, Reorder Level, Daily Sales for Item %d: ", i + 1);
        scanf("%d %s %d %f %d %d", &items[i].id, items[i].name, &items[i].stock, &items[i].price, &items[i].reorder_level, &items[i].sales_per_day);

        total_valuation += items[i].stock * items[i].price;
    }

    printf("\nWAREHOUSE INVENTORY REPORT\n");
    printf("Total Stock Valuation: Rs %.2f\n\n", total_valuation);

    for (i = 0; i < n; i++) {
        int days_left = (items[i].sales_per_day > 0) ? (items[i].stock / items[i].sales_per_day) : 999;
        printf("Item: %s | Stock: %d | Valuation: %.2f | Days Left: %d | Status: %s | Speed: %s\n",
               items[i].name, items[i].stock, items[i].stock * items[i].price, days_left,
               (items[i].stock <= items[i].reorder_level) ? "REORDER NEEDED" : "Sufficient",
               (items[i].sales_per_day > 20) ? "Fast-Moving" : "Normal");
    }

    return 0;
}
