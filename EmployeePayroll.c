/*
Question: For 100 employees calculate HRA, DA, PF, Income Tax, Gross Salary, Net Salary. Generate department-wise payroll report. Build a C program for the above case.
*/

#include <stdio.h>
#include <string.h>

struct Employee {
    int id;
    char name[50];
    char dept[30];
    float basic, hra, da, pf, tax, gross, net;
};

int main() {
    int n, i;
    printf("Enter number of employees: ");
    if (scanf("%d", &n) != 1) return 1;

    struct Employee emp[100];

    for (i = 0; i < n; i++) {
        printf("Enter ID, Name, Dept, Basic Salary for Employee %d: ", i + 1);
        scanf("%d %s %s %f", &emp[i].id, emp[i].name, emp[i].dept, &emp[i].basic);

        emp[i].hra = 0.20 * emp[i].basic;
        emp[i].da = 0.10 * emp[i].basic;
        emp[i].pf = 0.12 * emp[i].basic;
        emp[i].gross = emp[i].basic + emp[i].hra + emp[i].da;
        emp[i].tax = (emp[i].gross > 50000) ? 0.05 * emp[i].gross : 0;
        emp[i].net = emp[i].gross - emp[i].pf - emp[i].tax;
    }

    printf("\nPAYROLL REPORT\n");
    for (i = 0; i < n; i++) {
        printf("ID: %d, Name: %s, Dept: %s, Gross: %.2f, Net: %.2f\n",
               emp[i].id, emp[i].name, emp[i].dept, emp[i].gross, emp[i].net);
    }

    return 0;
}
