#ifndef CHECKINGACCOUNT_H
#define CHECKINGACCOUNT_H

#include "BankAccount.h"

// Derived class for checking accounts
class CheckingAccount : public BankAccount {
private:
    double transactionFee; // Fee per withdrawal

public:
    CheckingAccount(const std::string& name, double initialBalance, double fee);

    void withdraw(double amount) override; // Override withdraw to include fee
    void printInfo() const override;       // Show info including fee
};

#endif