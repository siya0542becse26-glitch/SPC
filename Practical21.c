#include <stdio.h>
int main()
{
    int choice;
    float a, b;

    do
    {
        printf("\n1.Addition");
        printf("\n2.Subtraction");
        printf("\n3.Multiplication");
        printf("\n4.Division");
        printf("\n5.Exit");

        scanf("%d", &choice);

        if(choice >= 1 && choice <= 4)
        {
            scanf("%f %f", &a, &b);
        }

        switch(choice)
        {
            case 1:
                printf("%.2f", a+b);
                break;

            case 2:
                printf("%.2f", a-b);
                break;

            case 3:
                printf("%.2f", a*b);
                break;

            case 4:
                if(b != 0)
                    printf("%.2f", a/b);
                else
                    printf("Division not possible");
                break;

            case 5:
                printf("Exit");
                break;

            default:
                printf("Invalid Choice");
        }

    } while(choice != 5);

    return 0;
}
