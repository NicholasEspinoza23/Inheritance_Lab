#ifndef SAVINGSACCOUNT_H
#define SAVINGSACCOUNT_H

#include "BankAccount.h"

// Derived class for savings accounts
class SavingsAccount : public BankAccount {
private:
    double interestRate; // Interest rate (e.g., 0.05 for 5%)

public:
    SavingsAccount(const std::string& name, double initialBalance, double rate);

    void calculateInterest();          // Add interest to balance
    void printInfo() const override;   // Show info including interest rate
};

#endif