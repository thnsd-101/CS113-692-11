#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main() {

    char a_str[5], b_str[5], c_str[5];
    int a = 0;
    int b = 0;
    int c = 0;

    fgets(a_str, 5, stdin);
    fgets(b_str, 5, stdin);
    fgets(c_str, 5, stdin);

    a = atoi(a_str);
    b = atoi(b_str);
    c = atoi(c_str);

    if (a + b <= c || a + c <= b || c + b <= a) {
        printf("invalid\n");
    }  
    else {
        if (a == b && b == c && a == c){
            printf("equilateral\n");
        }
        else if(a == b || b == c || a == c){
            printf("isosceles\n");
        }
        else {
            printf("scalene\n");
        }
    }
    return 0;
}