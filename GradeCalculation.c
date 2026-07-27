/*
Question: A school wants to automate grade calculation. Accept marks in five subjects and calculate the total, percentage, and grade. Build a C program for the above case.
*/

#include <stdio.stdio.h>
#include <stdio.h>

int main() {
    float mark1, mark2, mark3, mark4, mark5;
    float total, percentage;
    char grade;

    printf("Enter marks for 5 subjects: ");
    if (scanf("%f %f %f %f %f", &mark1, &mark2, &mark3, &mark4, &mark5) != 5) {
        return 1;
    }

    total = mark1 + mark2 + mark3 + mark4 + mark5;
    percentage = total / 5.0;

    if (percentage >= 90) {
        grade = 'A';
    } else if (percentage >= 80) {
        grade = 'B';
    } else if (percentage >= 70) {
        grade = 'C';
    } else if (percentage >= 60) {
        grade = 'D';
    } else if (percentage >= 50) {
        grade = 'E';
    } else {
        grade = 'F';
    }

    printf("Total Marks: %.2f\n", total);
    printf("Percentage: %.2f%%\n", percentage);
    printf("Grade: %c\n", grade);

    return 0;
}
