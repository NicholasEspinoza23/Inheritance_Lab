// Nicholas Espinoza
// 2/23/2026
// Undertsand inheritance from the base class to other classes
// Having a functioning bank account to have a savings and checkings to add money, withdraw and view
#include <iostream>
#include <vector>
#include <memory>
#include "BankAccount.h"
#include "CheckingAccount.h"
#include "SavingsAccount.h"

int main() {
    // Vector of unique_ptr for polymorphism
    std::vector<std::unique_ptr<BankAccount>> accounts;

    // Add accounts
    accounts.push_back(std::make_unique<CheckingAccount>("Alice", 1000.0, 2.5));
    accounts.push_back(std::make_unique<SavingsAccount>("Bob", 500.0, 0.05));

    std::cout << "Initial Account Info:\n";
    for (const auto& acc : accounts)
        acc->printInfo(); // Polymorphic call

    std::cout << "\nPerforming withdrawals:\n";
    accounts[0]->withdraw(100.0); // CheckingAccount: includes fee
    accounts[1]->withdraw(50.0);  // SavingsAccount: normal withdrawal

    std::cout << "\nAfter Withdrawals:\n";
    for (const auto& acc : accounts)
        acc->printInfo();

    std::cout << "\nApplying interest to SavingsAccount:\n";
    dynamic_cast<SavingsAccount*>(accounts[1].get())->calculateInterest();
    accounts[1]->printInfo();

    return 0;
}