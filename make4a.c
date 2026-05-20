#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int main(void) {
    srand(time(NULL));
    int randNum = rand() % 100;
    int guess;
    int count = 0;
    while(count < 5) {
        printf("Guess the random number: \n");
        scanf("%d", &guess);
        if(guess == randNum) {
            printf("Well done!");
            count = 5;
        }
        else if(guess > randNum) {
            printf("Too high!");
            count += 1;
            if(count > 4) {
                printf("You lose");
            }
        }
        else if(guess < randNum) {
            printf("Too low!");
            count += 1;
            if(count > 4) {
                printf("You lose");
            }
        }
    }
}