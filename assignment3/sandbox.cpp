/*
 * CS106L Assignment 3: Make a Class
 * Created by Fabio Ibanez with modifications by Jacob Roberts-Baca.
 */

#include "class.h"
#include <iostream>

void sandbox() {
  // STUDENT TODO: Construct an instance of your class!
  BankAccount bankAccount1;
  BankAccount bankAccount2("AttackMAX", 10000.0);
  std::cout << "Account1 - Name: " << bankAccount1.getAccountName()
            << ", ID: " << bankAccount1.getAccountId()
            << ", Amount: " << bankAccount1.getAmount() << std::endl;
  std::cout << "Account2 - Name: " << bankAccount2.getAccountName()
            << ", ID: " << bankAccount2.getAccountId()
            << ", Amount: " << bankAccount2.getAmount() << std::endl;
  bankAccount1.setAccountName("Alice");
  bankAccount1.setAmount(100);
  std::cout << "newAccount1 - Name: " << bankAccount1.getAccountName()
            << ", ID: " << bankAccount1.getAccountId()
            << ", Amount: " << bankAccount1.getAmount() << std::endl;
}