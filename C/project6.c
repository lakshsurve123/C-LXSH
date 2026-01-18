//ATM Simulation Program in C

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define DAILY_LIMIT 100000
#define MAX_TRANS 10

struct Transaction {
    char type[15];
    float amount;
};

struct Account {
    long long cardNo;
    int pin;
    float balance;
    int isBlocked;
    float todayWithdraw;
    struct Transaction trans[MAX_TRANS];
    int transCount;
};

float atmCash = 100000;

void addTransaction(struct Account *acc, char type[], float amount);
int authenticate(struct Account *acc);
void checkBalance(struct Account acc);
void withdrawCash(struct Account *acc);
void depositCash(struct Account *acc);
void fundTransfer(struct Account *acc);
void miniStatement(struct Account acc);
void changePin(struct Account *acc);
void checkAtmCash();
void userMenu(struct Account *acc);


void addTransaction(struct Account *acc, char type[], float amount) {
    if (acc->transCount < MAX_TRANS) {
        strcpy(acc->trans[acc->transCount].type, type);
        acc->trans[acc->transCount].amount = amount;
        acc->transCount++;
    } else {
        for (int i = 1; i < MAX_TRANS; i++) {
            acc->trans[i - 1] = acc->trans[i];
        }
        strcpy(acc->trans[MAX_TRANS - 1].type, type);
        acc->trans[MAX_TRANS - 1].amount = amount;
    }
}

int authenticate(struct Account *acc) {
    int enteredPin, attempts = 0;

    while (attempts < 3) {
        printf("Enter PIN: ");
        scanf("%d", &enteredPin);

        if (enteredPin == acc->pin) {
            return 1;
        } else {
            attempts++;
            printf("Wrong PIN! Attempts left: %d\n", 3 - attempts);
        }
    }

    acc->isBlocked = 1;
    printf("Card blocked due to 3 wrong attempts\n");
    return 0;
}

void checkBalance(struct Account acc) {
    printf("Current Balance: %.2f\n", acc.balance);
}

void withdrawCash(struct Account *acc) {
    float amount;
    printf("Enter amount to withdraw: ");
    scanf("%f", &amount);

    if (amount > acc->balance) {
        printf("Insufficient balance\n");
    } 
    else if (acc->todayWithdraw + amount > DAILY_LIMIT) {
        printf("Daily withdrawal limit exceeded\n");
    } 
    else if (amount > atmCash) {
        printf("ATM has insufficient cash\n");
    } 
    else {
        acc->balance -= amount;
        acc->todayWithdraw += amount;
        atmCash -= amount;
        addTransaction(acc, "Withdraw", amount);
        printf("Please collect your cash\n");
    }
}

void depositCash(struct Account *acc) {
    float amount;
    printf("Enter deposit amount: ");
    scanf("%f", &amount);

    acc->balance += amount;
    atmCash += amount;
    addTransaction(acc, "Deposit", amount);
    printf("Amount deposited successfully\n");
}

void fundTransfer(struct Account *acc) {
    float amount;
    printf("Enter transfer amount: ");
    scanf("%f", &amount);

    if (amount > acc->balance) {
        printf("Insufficient balance\n");
    } else {
        acc->balance -= amount;
        addTransaction(acc, "Transfer", amount);
        printf("Fund transferred successfully\n");
    }
}

void miniStatement(struct Account acc) {
    printf("\nMini Statement (Last Transactions):\n");
    for (int i = 0; i < acc.transCount; i++) {
        printf("%s : %.2f\n", acc.trans[i].type, acc.trans[i].amount);
    }
}

void changePin(struct Account *acc) {
    int oldPin, newPin;

    printf("Enter old PIN: ");
    scanf("%d", &oldPin);

    if (oldPin == acc->pin) {
        printf("Enter new PIN: ");
        scanf("%d", &newPin);
        acc->pin = newPin;
        printf("PIN changed successfully\n");
    } else {
        printf("Wrong old PIN\n");
    }
}

void checkAtmCash() {
    printf("ATM Cash Available: %.2f\n", atmCash);
}

void userMenu(struct Account *acc) {
    int choice;

    do {
        printf("\n===== ATM MENU =====\n");
        printf("1. Balance Inquiry\n");
        printf("2. Cash Withdrawal\n");
        printf("3. Cash Deposit\n");
        printf("4. Fund Transfer\n");
        printf("5. Mini Statement\n");
        printf("6. Change PIN\n");
        printf("7. ATM Cash Availability\n");
        printf("8. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: checkBalance(*acc); break;
            case 2: withdrawCash(acc); break;
            case 3: depositCash(acc); break;
            case 4: fundTransfer(acc); break;
            case 5: miniStatement(*acc); break;
            case 6: changePin(acc); break;
            case 7: checkAtmCash(); break;
            case 8: printf("Thank you! Visit again.\n"); break;
            default: printf("Invalid choice\n");
        }
    } while (choice != 8);
}

int main() {
    struct Account user = {
        1234567812345678,
        1234,
        50000,
        0,
        0,
        {},
        0
    };

    long long enteredCard;
    printf("Insert ATM Card (Enter 16-digit Card No): ");
    scanf("%lld", &enteredCard);

    if (enteredCard != user.cardNo) {
        printf("Invalid Card\n");
        return 0;
    }

    if (user.isBlocked) {
        printf("Card is blocked\n");
        return 0;
    }

    if (authenticate(&user)) {
        userMenu(&user);
    }

    return 0;
}
