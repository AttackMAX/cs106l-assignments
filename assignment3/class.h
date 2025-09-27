#pragma once
#include <string>

class BankAccount {
private:
  std::string accountName;
  std::string accountId;
  double amount;
  bool isValid(double amount) const;
  std::string generatorId() const;

public:
  BankAccount();
  BankAccount(const std::string &accountName, double amount);
  std::string getAccountName() const;
  std::string getAccountId() const;
  double getAmount() const;
  void setAccountName(const std::string &newAccountName);
  void setAmount(double newAmount);
};