#include <stdio.h>
int number = 100;

int main()
{

    int age = 18;
    float marks = 85.5;
    char grade = 'A';

    const float PI = 3.14;

    printf("Global Variable: %d\n", number);

    printf("Age: %d\n", age);
    printf("Marks: %.2f\n", marks);
    printf("Grade: %c\n", grade);
    printf("Value of PI: %.2f\n", PI);

    return 0;
}

