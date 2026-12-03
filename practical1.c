//Bank Transactions with Withdrawal Limits and Account Locking

#include <stdio.h>
int main() {
    int balance, n, amount;
    int totalWithdrawn = 0;
    int successful = 0, failed = 0, ignored = 0;
    int failCount = 0, locked = 0;
    char type;
    scanf("%d", &balance);
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        scanf(" %c %d", &type, &amount);
        if (type == 'D') {
            balance = balance + amount;
            successful++;
            failCount = 0;
        }
        else if (type == 'W') {
            if (amount % 100 != 0) {
                failed++;
                failCount++;
            }
            else if (amount > 5000) {
                failed++;
                failCount++;
            }
            else if (totalWithdrawn + amount > 10000) {
                failed++;
                failCount++;
            }
            else if (balance - amount < 1000) {
                failed++;
                failCount++;
            }
            else {
                balance = balance - amount;
                totalWithdrawn = totalWithdrawn + amount;
                successful++;
                failCount = 0;
            }
            if (failCount == 3) {
                locked = 1;
            }
        }
    }
    printf("Final Balance: %d\n", balance);
    printf("Total Withdrawn: %d\n", totalWithdrawn);
    printf("Successful: %d\n", successful);
    printf("Failed: %d\n", failed);
    printf("Ignored: %d\n", ignored);
    if (locked == 1)
        printf("Account: LOCKED\n");
    else
        printf("Account: ACTIVE\n");
    return 0;
}
