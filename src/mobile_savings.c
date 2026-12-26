
#include <stdio.h>

/* Named constants */
#define MIN_BALANCE 0
#define MAX_BALANCE 10000000

#define RATE_0 0
#define RATE_1 1
#define RATE_2 2
#define RATE_3 3

#define BAND_1 99999
#define BAND_2 999999
#define BAND_3 4999999

#define EARLY_PENALTY 5000

int main()
{
    /* Variable declarations */
    int balance;
    int earlyWithdrawal;
    int interestRate;
    int interest;
    int penalty;
    int netInterest;
    int newBalance;

    /* Program heading */
    printf("====================================\n");
    printf("       MOBILE SAVINGS SYSTEM\n");
    printf("====================================\n");
    printf("Client: Mobile Money Agent\n");
    printf("Group: Evening Group 05\n");
    printf("Case 12 - Version F\n");
    printf("====================================\n");

    /* Input 1: Savings balance */
    printf("Enter savings balance (UGX): ");
    scanf("%d", &balance);

    /* Validate savings balance */
    if (balance < MIN_BALANCE || balance > MAX_BALANCE)
    {
        printf("Rejected: Savings balance must be a whole number from 0 to 10,000,000 UGX. No slip is printed.\n");
        return 0;
    }

    /* Input 2: Early withdrawal */
    printf("Was money withdrawn early? (1 = Yes, 0 = No): ");
    scanf("%d", &earlyWithdrawal);

    /* Validate early withdrawal */
    if (earlyWithdrawal != 1 && earlyWithdrawal != 0)
    {
        printf("Rejected: Money withdrawn early must be 1 or 0. No slip is printed.\n");
        return 0;
    }

    /* Determine interest rate */
    if (balance <= BAND_1)
    {
        interestRate = RATE_0;
    }
    else if (balance <= BAND_2)
    {
        interestRate = RATE_1;
    }
    else if (balance <= BAND_3)
    {
        interestRate = RATE_2;
    }
    else
    {
        interestRate = RATE_3;
    }

    /* Calculate interest */
    interest = balance * interestRate / 100;

    /* Determine penalty */
    if (earlyWithdrawal == 1)
    {
        penalty = EARLY_PENALTY;
    }
    else
    {
        penalty = 0;
    }

    /* Calculate net interest */
    netInterest = interest - penalty;

    if (netInterest < 0)
    {
        netInterest = 0;
    }

    /* Calculate new balance */
    newBalance = balance + netInterest;

    /* Display receipt */
    printf("\n====================================\n");
    printf("        MOBILE SAVINGS SLIP\n");
    printf("====================================\n");

    printf("Savings Balance: UGX %d\n", balance);
    printf("Interest Rate: %d%%\n", interestRate);
    printf("Calculated Interest: UGX %d\n", interest);
    printf("Early Withdrawal Penalty: UGX %d\n", penalty);
    printf("------------------------------------\n");
    printf("Net Interest: UGX %d\n", netInterest);
    printf("New Balance: UGX %d\n", newBalance);

    printf("====================================\n");
    printf("       THANK YOU FOR SAVING!\n");
    printf("====================================\n");

    return 0;
}

