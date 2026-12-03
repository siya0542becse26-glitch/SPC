#include <stdio.h>
int main()
{
    int choice;
    float balance = 5000, amount;

    do
    {
        printf("\n1.Check Balance");
        printf("\n2.Deposit");
        printf("\n3.Withdraw");
        printf("\n4.Exit");

        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Balance = %.2f", balance);
                break;

            case 2:
                scanf("%f", &amount);

                if(amount > 0)
                    balance = balance + amount;
                else
                    printf("Invalid Amount");

                break;

            case 3:
                scanf("%f", &amount);

                if(amount > 0 && amount <= balance)
                    balance = balance - amount;
                else
                    printf("Invalid Amount");

                break;

            case 4:
                printf("Thank You");
                break;

            default:
                printf("Invalid Choice");
        }

    } while(choice != 4);

    return 0;
}
