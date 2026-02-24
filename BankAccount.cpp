#include "BankAccount.h"

BankAccount::BankAccount(const std::string& name, double initialBalance)
    : ownerName(name), balance(initialBalance) {}

BankAccount::~BankAccount() {
    // virtual destructor ensures derived objects are properly deleted
}

void BankAccount::deposit(double amount) {
    balance += amount;
}

void BankAccount::withdraw(double amount) {
    if (amount <= balance) {
        balance -= amount;
    } else {
        std::cout << "Insufficient funds!\n";
    }
}

void BankAccount::printInfo() const {
    std::cout << "Owner: " << ownerName << ", Balance: $" << balance << std::endl;
}

double BankAccount::getBalance() const {
    return balance;
}