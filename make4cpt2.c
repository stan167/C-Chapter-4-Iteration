#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(void) {
    int timesTable;
    printf("What times tables would you like to display: ");
    scanf("%d", &timesTable);
    for(int i=1; i < 13; i++) {
        printf("%d x %d = %d\n", i,timesTable, i*timesTable);
    }
    return 0;
}