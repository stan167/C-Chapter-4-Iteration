#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(void) {
    int timesTable;
    int lines;
    printf("What times tables would you like to display: ");
    scanf(" %d", &timesTable);
    printf("How many lines of the times table would you like? ");
    scanf(" %d", &lines);
    for(int i=1; i < lines + 1; i++) {
        printf("%d x %d = %d\n", i,timesTable, i*timesTable);
    }
    return 0;
}