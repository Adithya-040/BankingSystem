#include <stdio.h>

int main() {

    int choice;
    float balance = 0, amount;

    do {

        printf("\n=== Banking System ===\n");
        printf("1. Deposit Money\n");
        printf("2. Withdraw Money\n");
        printf("3. Check Balance\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:

                printf("Enter amount to deposit: ");
                scanf("%f", &amount);

                balance += amount;

                printf("Money deposited successfully!\n");
                break;

            case 2:

                printf("Enter amount to withdraw: ");
                scanf("%f", &amount);

                if(amount > balance) {
                    printf("Insufficient balance!\n");
                }
                else {
                    balance -= amount;
                    printf("Money withdrawn successfully!\n");
                }

                break;

            case 3:

                printf("Current Balance: %.2f\n", balance);
                break;

            case 4:

                printf("Thank you for using the banking system!\n");
                break;

            default:

                printf("Invalid choice!\n");
        }

    } while(choice != 4);

    return 0;
}