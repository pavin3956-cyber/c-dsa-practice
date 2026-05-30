#include <stdio.h>

int main() {
    int choice;
    int balance = 0;
    int amount;

    while (1) {
        printf("\n1. Deposit\n");
        printf("2. Withdraw\n");
        printf("3. Balance\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter amount to deposit: ");
                scanf("%d", &amount);
                balance += amount;
                break;

            case 2:
                printf("Enter amount to withdraw: ");
                scanf("%d", &amount);
                if (amount > balance)
                    printf("Not enough balance!\n");
                else
                    balance -= amount;
                break;

            case 3:
                printf("Balance = %d\n", balance);
                break;

            case 4:
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }
}
