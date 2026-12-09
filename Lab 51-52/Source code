#include <stdio.h>
struct Student { 
int roll; char name[50]; 
float marks; 
}
int main() { 
struct Student s[5]; 
int i, n;
printf("Enter number of students: ");
scanf("%d", &n);

for(i = 0; i < n; i++)
{
    printf("\nEnter details of student %d\n", i + 1);

    printf("Enter roll number: ");
    scanf("%d", &s[i].roll);

    printf("Enter name: ");
    scanf("%s", s[i].name);

    printf("Enter marks: ");
    scanf("%f", &s[i].marks);
}

printf("\nStudent Details:\n");

for(i = 0; i < n; i++)
{
    printf("\nRoll Number: %d", s[i].roll);
    printf("\nName: %s", s[i].name);
    printf("\nMarks: %.2f\n", s[i].marks);
}

return 0;
}
