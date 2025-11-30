#include <stdio.h>
#include <string.h>

struct BankAccount {
    char accountHolderName[50];
    char accountType[20];
    float accountBalance;
    char dateCreated[20];
    char lastTransactionDate[20];
};

struct BankAccount accountList[100];
int totalAccounts = 0;

void addNewAccount() {
    struct BankAccount temp;

    printf("Enter account holder name: ");
    scanf("%s", temp.accountHolderName);

    printf("Enter account type: ");
    scanf("%s", temp.accountType);

    printf("Enter initial balance: ");
    scanf("%f", &temp.accountBalance);

    printf("Enter account creation date: ");
    scanf("%s", temp.dateCreated);

    strcpy(temp.lastTransactionDate, "None");

    accountList[totalAccounts++] = temp;
}

void showAllAccounts() {
    int i;
    for (i = 0; i < totalAccounts; i++) {
        printf("%s %s %.2f %s %s\n",
        accountList[i].accountHolderName,
        accountList[i].accountType,
        accountList[i].accountBalance,
        accountList[i].dateCreated,
        accountList[i].lastTransactionDate);
    }
}

void depositMoney() {
    char name[50];
    float amount;
    int i;

    printf("Enter account holder name: ");
    scanf("%s", name);

    printf("Enter deposit amount: ");
    scanf("%f", &amount);

    for (i = 0; i < totalAccounts; i++) {
        if (strcmp(accountList[i].accountHolderName, name) == 0) {
            accountList[i].accountBalance += amount;
            strcpy(accountList[i].lastTransactionDate, "Today");
        }
    }
}

void withdrawMoney() {
    char name[50];
    float amount;
    int i;

    printf("Enter account holder name: ");
    scanf("%s", name);

    printf("Enter withdrawal amount: ");
    scanf("%f", &amount);

    for (i = 0; i < totalAccounts; i++) {
        if (strcmp(accountList[i].accountHolderName, name) == 0) {
            if (accountList[i].accountBalance >= amount)
                accountList[i].accountBalance -= amount;

            strcpy(accountList[i].lastTransactionDate, "Today");
        }
    }
}

int main() {
    int choice;

    while (1) {
        printf("\n1 Add Account\n2 Show Accounts\n3 Deposit\n4 Withdraw\n5 Exit\nEnter choice: ");
        scanf("%d", &choice);

        if (choice == 1) addNewAccount();
        else if (choice == 2) showAllAccounts();
        else if (choice == 3) depositMoney();
        else if (choice == 4) withdrawMoney();
        else break;
    }
}

