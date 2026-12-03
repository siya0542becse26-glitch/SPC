#include <stdio.h>
int marks[5] = {10, 20, 30, 40, 50};
void sum()
{
    int c = 0;
 for (int i = 0; i < 5; i++)
    {
        c += marks[i];
    }
    printf("Sum = %d\n", c);
}
int main()
{
    for (int i = 0; i < 5; i++)
    {
        printf("%d\n", marks[i]);
    }
    sum();
       return 0;
}
