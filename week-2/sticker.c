#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main() {

    char sticker_str[20], price_str[20];
    int sticker = 0;
    float price = 0.0f;
    int discount = 0;
    int sticker_remain = 0;

    fgets(sticker_str, 20, stdin);
    fgets(price_str, 20, stdin);

    sticker = atoi(sticker_str);
    price = atoi(price_str);

    if (sticker >= 9){
        sticker_remain = 9;
        discount = 40;
    }
    else if (sticker >= 6){
        sticker_remain = 6;
        discount = 30;
    }
    else if (sticker >= 3){
        sticker_remain = 3;
        discount = 20;
    }
    else if (sticker == 2){
        sticker_remain = 2;
        discount = 15;
    }
    else if (sticker == 1) {
        sticker_remain = 1;
        discount = 10;
    }
    else {
        sticker_remain = 0;
    }

    float total = price - ((price * discount) / 100);
    int remain = sticker - sticker_remain;

    printf("You get %d percents discount.\n", discount);
    printf("Total amount due is %.2f Baht.\n", total);
    printf("And you have %d stickers left.\n", remain);

    return 0;
}