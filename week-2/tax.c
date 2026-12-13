#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main() {
    char salary_str[20];
    float salary = 0.0f;
    float tax1 = 0.0f;
    float tax2 = 0.0f;

    fgets(salary_str, 20, stdin);
    salary = atof(salary_str);

    if (salary < 0) {
        printf("Error: Salary must be greater or equal to 0");
    }
    else {
        if (salary <= 300000) {
            tax1 = salary * 0.05;
            printf("%.2f", tax1);
        }
        else {
            tax1 = 300000 * 0.05;
            tax2 = (salary - 300000) * 0.1;
            printf("%.2f", tax1 + tax2);
        }
    }
    return 0;
}