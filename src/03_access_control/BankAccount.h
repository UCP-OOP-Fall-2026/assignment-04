#ifndef BANK_ACCOUNT_H
#define BANK_ACCOUNT_H

#include <string>

class BankAccount {
private:
    int accountPin;

protected:
    double balance;

public:
    std::string accountHolder;

    BankAccount(const std::string& holder, double initialBalance, int pin);

    bool verifyPin(int pin) const;
    double getBalance() const;
};

#endif // BANK_ACCOUNT_H
