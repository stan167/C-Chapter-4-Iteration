#include <stdio.h>

int main(void) {
    int correct = 2364723, passcode = 0;

    do{
        printf("Passcode:");
        fflush(stdin);
        scanf("%d",&passcode);
        if(correct != passcode) {
            printf("Wrong password entered!\n");
        }
    }while(correct != passcode);

    printf("Correct code entered! You're in!");

    return 0;
}
