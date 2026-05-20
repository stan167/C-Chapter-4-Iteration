#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(void) {
    int numCount;
    int count = 0;
    int total;
    int currentNum;
    printf("How many numbers would you like to enter: ");
    scanf("%d", &numCount);
    do {
        if(numCount == count) {
            return 0;
        }
        printf("Enter a number: ");
        scanf("%d", &currentNum);
        count += 1;
        total += currentNum;
    } while(count != numCount);
    printf("The total of all the numbers is %d\n", total);
    printf("The average is %d", total/numCount);
    printf("You entered %d numbers", numCount);
}