#include "class.h"
#include <random>
#include <sstream>
#include <string>

BankAccount::BankAccount() : accountName("null"), amount(0.0) {
  accountId = generatorId();
}
BankAccount::BankAccount(const std::string &accountName, double amount)
    : accountName(accountName), amount(amount) {
  accountId = generatorId();
}
std::string BankAccount::getAccountName() const { return accountName; }
std::string BankAccount::getAccountId() const { return accountId; }
double BankAccount::getAmount() const { return amount; }
void BankAccount::setAccountName(const std::string &newAccountName) {
  accountName = newAccountName;
}
void BankAccount::setAmount(double newAmount) { amount = newAmount; }
bool BankAccount::isValid(double amount) const { return amount >= 0.0; }
std::string BankAccount::generatorId() const {

  std::random_device rd;
  std::mt19937 gen(rd());
  std::uniform_int_distribution<> dis(100000, 999999);

  std::ostringstream oss;
  oss << "ACC" << dis(gen);
  return oss.str();
}