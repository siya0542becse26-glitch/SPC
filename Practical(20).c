#include <stdio.h>
int main()
{
    int correctPIN, pin, attempts = 0;

    scanf("%d", &correctPIN);

    do
    {
        scanf("%d", &pin);
        attempts++;

        if(pin == correctPIN)
        {
            printf("Access Granted in %d attempt(s)", attempts);
            return 0;
        }

    } while(attempts < 3);

    printf("Card Blocked");

    return 0;
}
