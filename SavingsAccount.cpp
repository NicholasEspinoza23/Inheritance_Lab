#include "SavingsAccount.h"

SavingsAccount::SavingsAccount(const std::string& name, double initialBalance, double rate)
    : BankAccount(name, initialBalance), interestRate(rate) {}

void SavingsAccount::calculateInterest() {
    balance += balance * interestRate; // Add interest
}

void SavingsAccount::printInfo() const {
    std::cout << "[Savings] Owner: " << ownerName
              << ", Balance: $" << balance
              << ", Interest Rate: " << (interestRate * 100) << "%" << std::endl;
}