#ifndef SAVINGS_ACCOUNT_H
#define SAVINGS_ACCOUNT_H

#include "BankAccount.h"

class SavingsAccount : public BankAccount {
private:
    double interestRate; // e.g., 0.05 for 5%

public:
    SavingsAccount(const std::string& holder, double initialBalance, int pin, double interestRate);

    void applyInterest();
    void displayAccountSummary() const;
};

#endif // SAVINGS_ACCOUNT_H
