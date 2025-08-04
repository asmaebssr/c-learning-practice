#include <stdio.h>

void checkBalance(float balance);
float deposit();
float withdraw(float balance);

int main(){
    // BANKING PROGRAM

    int choice = 0;
    float balance = 0.0f;

    printf("Welcom to the bank\n");

    do
    {
        printf("Select an option: \n1. Check Balance\n2. Deposit Money\n3. Withdraw money\n4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            checkBalance(balance);
            break;
        case 2:
            balance += deposit();
            break;
        case 3:
            balance -= withdraw(balance);
            break;
        case 4:
            printf("Thank you for using the bank\n");
            break;
        default:
            printf("Invalid choice! Please select 1 - 4\n");
        }


    } while (choice != 4);
    
    
    return 0;
}

void checkBalance(float balance){
    printf("Your current balance is $%.2f\n", balance);
};

float deposit(){
    float amount = 0.0f;
    printf("Enter amount to deposit: $");
    scanf("%f", &amount);
    if(amount < 0){
        printf("Invalid amount! \n");
    }else{
        return amount;
    }
};

float withdraw(float balance){
    float amount = 0.0f;
    printf("Enter amount to withdraw: $");
    scanf("%f", &amount);
    
    if(amount < 0){
        printf("Invalid amount! \n");
    }else if(amount > balance){
        printf("You can't do this operation! \n");
        printf("Your balance is just $%.2f\n", balance);
    }else{
        return amount;
    }

};