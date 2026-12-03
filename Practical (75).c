#include<stdio.h>
int main()
{
    int a, b, choice;

    printf("1 Addition using '+'\n");
    printf("2 Subtraction using '-'\n");
    printf("3 Multiplication using '*'\n");
    printf("4 Division using '/'\n");
    printf("Enter two numbers\n");
    scanf("%d%d", &a, &b);
    printf("Enter your choice\n");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("Sum = %d\n", a + b);
            break;
        case 2:
            printf("Difference = %d\n", a - b);
            break;
        case 3:
            printf("Product = %d\n", a * b);
            break;
        case 4:
            printf("division = %d\n", a / b);
            break;
        default:
            printf("Invalid choice\n");
    }

    return 0;
}