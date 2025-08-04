#include <stdio.h>
#include <string.h>

int main() {
    // CALCULATOR

    float num1 = 0.0f;
    float num2 = 0.0f;
    char operator = '\0'; // (+ - * /)
    float result = 0.0f;

    printf("Enter the first number: ");
    scanf("%f", &num1);

    printf("Enter the operator (+ - * /): ");
    scanf(" %c", &operator);

    printf("Enter the second number: ");
    scanf("%f", &num2);

    if(operator == '+') {
        result = num1 + num2;
    }else if(operator == '-') {
        result = num1 - num2;
    }else if(operator == '*') {
        result = num1 * num2;
    }else if(operator == '/') {
        if(num2 == 0)
        {
            printf("You can't devid by 0!\n");
        }else{
            result = num1 / num2;
        }
    }else {
        printf("Enter a valid operator!");
    }

    printf("Result: %.2f", result);


    return 0;
}