#include <stdio.h>
#include <string.h>

int main() {
    // MAD LIB GAME

    char adj1[50] = "";
    char noun[50] = "";
    char adj2[50] = "";
    char verbe[50] = "";
    char adj3[50] = "";

    printf("Enter an adjective (description): ");
    fgets(adj1, sizeof(adj1), stdin);
    adj1[strlen(adj1) - 1] = '\0';

    printf("Enter a noun (animal or person): ");
    fgets(noun, sizeof(noun), stdin);
    noun[strlen(noun) - 1] = '\0';


    printf("Enter an adjective (description): ");
    fgets(adj2, sizeof(adj2), stdin);
    adj2[strlen(adj2) - 1] = '\0';

    printf("Enter an verbe (ending with ing): ");
    fgets(verbe, sizeof(verbe), stdin);
    verbe[strlen(verbe) - 1] = '\0';


    printf("Enter an adjective (description): ");
    fgets(adj3, sizeof(adj3), stdin);
    adj3[strlen(adj3) - 1] = '\0';


    printf("Today I went to a %s zoo.\n", adj1);
    printf("In a exhibit, I saw a  %s.\n", noun);
    printf("%s was %s and %s!.\n", noun, adj2, verbe);
    printf("I was %s!", adj3);


    return 0;
}