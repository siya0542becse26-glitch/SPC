#include <stdio.h>

int add(int x, int y) {
    return x + y;
}

int sub(int x, int y) {
    return x - y;
}

int mul(int x, int y) {
    return x * y;
}

int div(int x, int y) {
    return x / y;
}

int main() {
    int choice;
    int a, b;

    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");

    printf("Enter the choice: ");
    scanf("%d", &choice);

    while(choice)
    switch(choice) {

        case 1:
            printf("Enter two numbers: ");
            scanf("%d %d", &a, &b);
            printf("The sum of two numbers is %d\n", add(a, b));
            break;

        case 2:
            printf("Enter two numbers: ");
            scanf("%d %d", &a, &b);
            printf("The subtraction of two numbers is %d\n", sub(a, b));
            break;
        

        case 3:
            printf("Enter two numbers: ");
            scanf("%d %d", &a, &b);
            printf("The multiplication of two numbers is %d\n", mul(a, b));
            break;
            

        case 4:
            printf("Enter two numbers: ");
            scanf("%d %d", &a, &b);
            printf("The division of two numbers is %d\n", div(a, b));
            break;
            

        default:
            printf("Invalid choice\n");
    }

    return 0;
}
