/*
Question: A supermarket has 50 products. Develop a program to accept product code, product name, quantity, unit price, GST category (5%, 12%, 18%).
*/

#include <stdio.h>

struct Product {
    int code;
    char name[50];
    int qty;
    float unit_price;
    int gst_rate;
    float total;
};

int main() {
    int n, i;
    float grand_total = 0;

    printf("Enter number of products: ");
    if (scanf("%d", &n) != 1) return 1;

    struct Product items[50];

    for (i = 0; i < n; i++) {
        printf("Enter Code, Name, Qty, Unit Price, GST Rate (5/12/18) for Product %d: ", i + 1);
        scanf("%d %s %d %f %d", &items[i].code, items[i].name, &items[i].qty, &items[i].unit_price, &items[i].gst_rate);

        float subtotal = items[i].qty * items[i].unit_price;
        float gst = subtotal * (items[i].gst_rate / 100.0);
        items[i].total = subtotal + gst;
        grand_total += items[i].total;
    }

    printf("\nSUPERMARKET INVOICE\n");
    for (i = 0; i < n; i++) {
        printf("Code: %d, Name: %s, Qty: %d, Price: %.2f, GST: %d%%, Total: %.2f\n",
               items[i].code, items[i].name, items[i].qty, items[i].unit_price, items[i].gst_rate, items[i].total);
    }
    printf("Grand Total: Rs %.2f\n", grand_total);

    return 0;
}
