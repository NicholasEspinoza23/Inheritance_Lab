#ifndef BANKACCOUNT_H
#define BANKACCOUNT_H

#include <string>
#include <iostream>
// The Base class for all the other bank accounts
class BankAccount {
protected:
    std::string ownerName;
    double balance;

public:
    BankAccount(const std::string& name, double initialBalance);
    virtual ~BankAccount(); // virtual destructor

    virtual void deposit(double amount); // Add money
    virtual void withdraw(double amount); // Withdraw money
    virtual void printInfo() const; // Show Account info

    double getBalance() const; // Get current balance
};

#endif // BANKACCOUNT_H