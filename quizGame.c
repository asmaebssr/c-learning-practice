#include <stdio.h>
#include <ctype.h>

int main(){
    // QUIZ GAME
    
    printf("QUIZ GAME\n");

    char questions[][100] = {"What is the largest planet in the solar system?",
                             "What is the hottest planet?",
                             "What planet has the most moons?",
                             "Is the Earth flat"
                            };

    char options[][100] = {"A. Jupiter\nB.Saturn \nC. Uranus\nD. Neptune\n",
                           "A. Mercury\nB. Venus\nC. Earth\nD. Mars",
                           "A. Earth\nB. Mars\nC. Jupiter\nD. Saturn",
                           "A. Yes\nB. No\nC. Maybe\nD. Sometimes"
                        };

    char answerkey[] = {'A', 'B', 'D', 'B'};

    int questionCount = sizeof(questions) / sizeof(questions[0]);
    int optionsCount = sizeof(options) / sizeof(options[0]);

    char choice = '\0';
    int score = 0;

    for(int i = 0; i < questionCount; i++){
        printf("\n%s\n", questions[i]);
        printf("\n%s\n", options[i]);
        printf("Enter your choice: ");
        scanf(" %c", &choice);

        choice = toupper(choice);

        if(choice == answerkey[i]){
            printf("Correct!\n");
            score ++;
        }else{
            printf("Wrong!\n");
        }
    }

    printf("You score is %d out of %d points\n", score, questionCount);

    return 0;
}