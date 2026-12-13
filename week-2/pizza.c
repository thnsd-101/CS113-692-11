#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define scanf "You should not use scanf in this exercise"

int main(){
    
    printf("Welcome to My Pizza Shop!!\n");
    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    
    printf("Enter pizza size (1=s, 2=m, or 3=l): ");
    char size = getchar();
    
    getchar();
    printf("Extra pepperoni? (1=yes, 0=no): ");
    char pepperoni = getchar();
    
    getchar();
    printf("Extra cheese? (1=yes, 0=no): ");
    char cheese = getchar();
    
    getchar();
    printf("Extra mushroom? (1=yes, 0=no): ");
    char mushroom = getchar();
    
    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

    double area = 0.0f;

    if (size == '1') {
        area = M_PI * 25;
    }
    else if (size == '2') {
        area = M_PI * 64;
    }
    else if (size == '3') {
        area = M_PI * 100;
    }

    float extracost = 0.0f;

    if (pepperoni == '1') {
        extracost += 0.5;
    }
    if (cheese == '1') {
        extracost += 0.25;
    }
    if (mushroom == '1') {
        extracost += 0.3;
    }

    double cost = 5 + (2 * area) + (extracost * area);
    double price = 1.5 * cost;

    printf("Your order costs %.2lf baht.\n", price);
    printf("Thank you.\n");   

    return 0;
}