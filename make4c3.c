#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(void) {
    int lines;
    printf("How many lines is the triangle made of? ");
    scanf("%d", &lines);
    for(int i = 1; i<= lines; i++) {
        printf("\n");
        for(int u = 1; u<= i; u++) {
            printf("%d", u);
        }
    }
}