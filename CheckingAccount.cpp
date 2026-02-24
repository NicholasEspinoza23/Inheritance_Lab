#include "CheckingAccount.h"

CheckingAccount::CheckingAccount(const std::string& name, double initialBalance, double fee)
    : BankAccount(name, initialBalance), transactionFee(fee) {}

void CheckingAccount::withdraw(double amount) {
    double total = amount + transactionFee; // Include fee
    if (total <= balance)
        balance -= total;
    else
        std::cout << "Insufficient funds for withdrawal + fee!\n";
}

void CheckingAccount::printInfo() const {
    std::cout << "[Checking] Owner: " << ownerName
              << ", Balance: $" << balance
              << ", Transaction Fee: $" << transactionFee << std::endl;
}