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
int mul = 1;
for(int i = 0; i < size; i++)
{
    mul = mul * marks[i];
}
    printf("multiplication of all elemnets in the array is: %d\n", mul);
}