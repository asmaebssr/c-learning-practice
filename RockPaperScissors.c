#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int getComputerChoice();
int getUserChoice();
void checkWinner(int userChoice, int computerChoice);

int main(){
    // ROCK PAPER SCISSORS

    srand(time(NULL));

    printf("ROCK PAPER SCISSORS\n");

    int userChoice = getUserChoice();
    int computerChoice = getComputerChoice();

    // printf("%d", computerChoice);
    // printf("%d", userChoice);

    switch (userChoice)
    {
    case 1:
        printf("You choose ROCK\n");
        break;
    case 2:
        printf("You choose PAPER\n");
        break;
    case 3:
        printf("You choose SCISSORS\n");
        break;
    default:
        break;
    }

    switch (computerChoice)
    {
    case 1:
        printf("Computer choose ROCK\n");
        break;
    case 2:
        printf("Computer choose PAPER\n");
        break;
    case 3:
        printf("Computer choose SCISSORS\n");
        break;
    default:
        break;
    }

    checkWinner(userChoice, computerChoice);

    return 0;
}

int getComputerChoice(){
    int computerChoice = (rand() % 3) + 1;
    return computerChoice;
};

int getUserChoice(){
    int userChoice = 0;

    do
    {
        printf("Choose an option\n1. ROCK\n2. PAPER\n3. SCISSORS\n");
        printf("Enter your choice: ");
        scanf("%d", &userChoice);
   
    } while (userChoice < 0 || userChoice > 3);
    
    return userChoice;
};

void checkWinner(int userChoice, int computerChoice){
    if(userChoice == 1 && computerChoice == 3 || userChoice == 3 && computerChoice == 2 || userChoice == 2 && computerChoice == 1){
        printf("You win!");
    }else if(computerChoice == 1 && userChoice == 3 || computerChoice == 3 && userChoice == 2 || computerChoice == 2 && userChoice == 1){
        printf("You lose!");
    }else{
        printf("It's a tie!");
    }
};