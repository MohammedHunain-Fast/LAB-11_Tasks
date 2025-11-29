#include <stdio.h>
#include <string.h>
#include <time.h>

enum AccountType { SAVINGS, CURRENT, FIXED_DEPOSIT };

struct Transaction {
    char type[20];
    double amount;
    char date[20];
};

struct Account {
    int account_number;
    char name[50];
    enum AccountType type;
    double balance;
    struct Transaction transactions[10];
    int transaction_count;
    char creation_date[20];
    char last_transaction_date[20];
};

void deposit(struct Account *acc, double amount) {
    acc->balance += amount;
    strcpy(acc->transactions[acc->transaction_count].type, "Deposit");
    acc->transactions[acc->transaction_count].amount = amount;
    time_t t = time(NULL);
    struct tm *tm = localtime(&t);
    strftime(acc->transactions[acc->transaction_count].date, sizeof(acc->transactions[acc->transaction_count].date), "%Y-%m-%d %H:%M:%S", tm);
    strcpy(acc->last_transaction_date, acc->transactions[acc->transaction_count].date);
    acc->transaction_count++;
}

void withdraw(struct Account *acc, double amount) {
    if (acc->balance >= amount) {
        acc->balance -= amount;
        strcpy(acc->transactions[acc->transaction_count].type, "Withdrawal");
        acc->transactions[acc->transaction_count].amount = amount;
        time_t t = time(NULL);
        struct tm *tm = localtime(&t);
        strftime(acc->transactions[acc->transaction_count].date, sizeof(acc->transactions[acc->transaction_count].date), "%Y-%m-%d %H:%M:%S", tm);
        strcpy(acc->last_transaction_date, acc->transactions[acc->transaction_count].date);
        acc->transaction_count++;
    } else {
        printf("Insufficient balance\n");
    }
}

int main() {
    struct Account acc;
    acc.account_number = 12345;
    strcpy(acc.name, "John Doe");
    acc.type = SAVINGS;
    acc.balance = 10000;
    acc.transaction_count = 0;
    time_t t = time(NULL);
    struct tm *tm = localtime(&t);
    strftime(acc.creation_date, sizeof(acc.creation_date), "%Y-%m-%d %H:%M:%S", tm);
    strcpy(acc.last_transaction_date, acc.creation_date);

    deposit(&acc, 5000);
    withdraw(&acc, 2000);

    printf("Account Number: %d\n", acc.account_number);
    printf("Name: %s\n", acc.name);
    printf("Account Type: %d\n", acc.type);
    printf("Balance: %.2f\n", acc.balance);
    printf("Creation Date: %s\n", acc.creation_date);
    printf("Last Transaction Date: %s\n", acc.last_transaction_date);

    printf("\nTransaction History:\n");
    for (int i = 0; i < acc.transaction_count; i++) {
        printf("Type: %s, Amount: %.2f, Date: %s\n",
               acc.transactions[i].type, acc.transactions[i].amount, acc.transactions[i].date);
    }

    return 0;
}
