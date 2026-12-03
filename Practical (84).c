#include<stdio.h>
int main()
{
    int size;
    printf("Enter the size of the array: ");
    scanf("%d", &size);
    int marks[size];
    for (int i = 0; i < size;i++)
    {
    scanf("%d", &marks[i]);
}
int sum = 0;
for(int i = 0; i < size; i++)
{
    sum = sum + marks[i];
}
    printf("sum of all elemnets in the array is: %d\n", sum);
}