#include <stdio.h>

int main(void) {
    int age = -1;
    while (age < 0 || age > 115){
        printf("Age:");
        fflush(stdin);
        scanf("%d",&age);
    }
    int ageInDays = age * 365;
    int leapYears = age / 4;
    int ageInDaysLY = ageInDays + leapYears;
    printf("You are %d days old (excluding leap years)", ageInDays);
    printf("You are %d days old (including leap years)", ageInDaysLY);
    return 0;
}
