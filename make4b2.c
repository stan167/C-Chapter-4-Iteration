#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(void) {
    int num;
    int remainder;
    int hundreds;
    int tens;
    int ones;
    printf("Please enter a 3 digit number: ");
    scanf("%d", &num);
    remainder = num % 100;
    hundreds = num / 100;
    tens = remainder / 10;
    ones = remainder - (tens * 10);
    if((pow(ones, 3) + pow(hundreds, 3) + pow(tens, 3)) == num) {
        printf("Your number is an Armstrong number!");
    }
    else {
        printf("Your number is not an Armstrong number!");
    }
}