#include <stdio.h>
int main() {
    int balance, n;
    scanf("%d", &balance);
    scanf("%d", &n);

    int totalWithdrawn = 0;
    int successful = 0, failed = 0, ignored = 0;
    int consecutiveFail = 0;
    int locked = 0;

    for (int i = 0; i < n; i++) {
        char type;
        int amount;
        scanf(" %c %d", &type, &amount);

        if (locked) {
            ignored++;
            continue;
        }

        if (type == 'D') {
            balance = balance + amount;
            successful++;
            consecutiveFail = 0;
        }
        else if (type == 'W') {
            int isFailed = 0;

            // Check in exact priority order
            if (amount % 100 != 0)
                isFailed = 1;
            else if (amount > 5000)
                isFailed = 1;
            else if (totalWithdrawn + amount > 10000)
                isFailed = 1;
            else if (balance - amount < 1000)
                isFailed = 1;

            if (isFailed) {
                failed++;
                consecutiveFail++;
                if (consecutiveFail == 3)
                    locked = 1;
            } else {
                balance = balance - amount;
                totalWithdrawn = totalWithdrawn + amount;
                successful++;
                consecutiveFail = 0;
            }
        }
    }

    printf("Final Balance: %d\n", balance);
    printf("Total Withdrawn: %d\n", totalWithdrawn);
    printf("Successful: %d\n", successful);
    printf("Failed: %d\n", failed);
    printf("Ignored: %d\n", ignored);
    if (locked)
        printf("Account: LOCKED");
    else
        printf("Account: UNLOCKED");

    return 0;
}
