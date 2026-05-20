#include <stdio.h>

int main(void) {
    for(int i = 0; i < 20; i++){
        printf("The current number is %d, the next two numbers are %d and %d, the previous number is %d\n",i,i+1, i+2, i-1);
    }
    return 0;
}
