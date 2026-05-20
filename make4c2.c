#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(void) {
    int numbersToCube;
    printf("What number would you like to cube up to? ");
    scanf("%d", &numbersToCube);
    for(int i=1; i<=numbersToCube; i++) {
        printf("%d cubed is %f\n", i, pow(i, 3));
    }
}