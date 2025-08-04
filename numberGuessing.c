#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    // NUMBER GUESSING GAME
    printf("NUMBER GUESSING GAME\n");

    int max = 100;
    int min = 1;

    srand(time(NULL));
    int randomNumber = (rand() % (max - min + 1) + min);
    // printf("%d", randomNumber);

    int num = 0;
    int tries = 0;

    while (num != randomNumber)
    {
        printf("Guess a number between %d and %d: ", min, max);
        scanf("%d", &num);
        tries++;

        if(num > randomNumber){
            printf("Too High!\n");
        }else if(num < randomNumber){
            printf("Too Low!\n");
        }

    }
    printf("Goooooood! the answer is %d\n", randomNumber);
    printf("It took u %d tries", tries);

    return 0;
}