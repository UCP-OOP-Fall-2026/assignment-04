#include "SavingsAccount.h"
#include <iostream>

SavingsAccount::SavingsAccount(const std::string& holder, double initialBalance, int pin, double interestRate)
    : BankAccount(holder, initialBalance, pin), interestRate(interestRate) {}

void SavingsAccount::applyInterest() {
    // TODO: Directly update protected member `balance` using `interestRate`
    // Note: Try accessing `accountPin` here and document why it fails to compile (keep commented out).
}

void SavingsAccount::displayAccountSummary() const {
    // TODO: Display accountHolder, balance, and interestRate
}
