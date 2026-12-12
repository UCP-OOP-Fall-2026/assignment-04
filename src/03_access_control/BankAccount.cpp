#include "BankAccount.h"

BankAccount::BankAccount(const std::string& holder, double initialBalance, int pin)
    : accountPin(pin), balance(initialBalance), accountHolder(holder) {}

bool BankAccount::verifyPin(int pin) const {
    // TODO: Return true if pin matches accountPin
    return false;
}

double BankAccount::getBalance() const {
    return balance;
}
