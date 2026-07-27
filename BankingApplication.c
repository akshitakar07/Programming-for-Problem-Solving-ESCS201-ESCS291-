/*
Question: Develop a banking application supporting: create account, deposit, withdraw, interest calculation, account search, monthly statement generation, transaction history.
*/

#include <stdio.h>
#include <string.h>

struct Account {
    int acc_no;
    char name[50];
    float balance;
    float history[50];
    int trans_count;
};

int main() {
    struct Account accs[50];
    int count = 0, choice, acc_num, i, found;
    float amt, interest_rate = 0.05;

    while (1) {
        printf("\n1.Create Acc  2.Deposit  3.Withdraw  4.Interest  5.Search  6.Statement  7.History  8.Exit\nOption: ");
        if (scanf("%d", &choice) != 1 || choice == 8) break;

        switch (choice) {
            case 1:
                printf("Enter Acc No and Name: ");
                scanf("%d %s", &accs[count].acc_no, accs[count].name);
                accs[count].balance = 0;
                accs[count].trans_count = 0;
                count++;
                printf("Account Created Successfully\n");
                break;
            case 2:
                printf("Enter Acc No and Deposit Amount: ");
                scanf("%d %f", &acc_num, &amt);
                for (i = 0; i < count; i++) {
                    if (accs[i].acc_no == acc_num) {
                        accs[i].balance += amt;
                        accs[i].history[accs[i].trans_count++] = amt;
                        printf("Updated Balance: %.2f\n", accs[i].balance);
                    }
                }
                break;
            case 3:
                printf("Enter Acc No and Withdraw Amount: ");
                scanf("%d %f", &acc_num, &amt);
                for (i = 0; i < count; i++) {
                    if (accs[i].acc_no == acc_num) {
                        if (accs[i].balance >= amt) {
                            accs[i].balance -= amt;
                            accs[i].history[accs[i].trans_count++] = -amt;
                            printf("Updated Balance: %.2f\n", accs[i].balance);
                        } else {
                            printf("Insufficient Funds\n");
                        }
                    }
                }
                break;
            case 4:
                printf("Enter Acc No: ");
                scanf("%d", &acc_num);
                for (i = 0; i < count; i++) {
                    if (accs[i].acc_no == acc_num) {
                        printf("Annual Interest @ 5%%: %.2f\n", accs[i].balance * interest_rate);
                    }
                }
                break;
            case 5:
                printf("Enter Acc No: ");
                scanf("%d", &acc_num);
                found = 0;
                for (i = 0; i < count; i++) {
                    if (accs[i].acc_no == acc_num) {
                        printf("Found: %s, Balance: %.2f\n", accs[i].name, accs[i].balance);
                        found = 1;
                    }
                }
                if (!found) printf("Not Found\n");
                break;
            case 6:
            case 7:
                printf("Enter Acc No: ");
                scanf("%d", &acc_num);
                for (i = 0; i < count; i++) {
                    if (accs[i].acc_no == acc_num) {
                        printf("Statement for %s:\n", accs[i].name);
                        for (int j = 0; j < accs[i].trans_count; j++) {
                            printf("Txn %d: %.2f\n", j + 1, accs[i].history[j]);
                        }
                        printf("Current Balance: %.2f\n", accs[i].balance);
                    }
                }
                break;
        }
    }
    return 0;
}
