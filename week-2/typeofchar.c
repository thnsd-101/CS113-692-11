#include <stdio.h>
#include <stdio.h>
#define scanf "You should not use scanf in this exercise"

int main() {

    char c = getchar();

    if (c >= 'A' && c <= 'Z') {
        printf("upper case");
    }
    else if (c >= 'a' && c <= 'z') {
        printf("lower case");
    }
    else if (c >= '0' && c <= '9') {
        printf("digit");
    }
    else {
        printf("others");
    }
    
    return 0;
}