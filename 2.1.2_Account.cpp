#include <iostream>
#include <windows.h>
#include <string>


struct BankAccount {

	int accountNumber = 0;
	std::string ownerName;
	double balance = 0.0;
};


void updateBalance(BankAccount& account, double newBalance) {
	account.balance = newBalance;
}


int main() {

	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);


	BankAccount account;

	std::cout << "¬ведите номер счета: ";
	std::cin >> account.accountNumber;
	std::cout << "¬ведите им€ владельца: ";
	std::cin >> account.ownerName;
	std::cout << "¬ведите баланс: ";
	std::cin >> account.balance;

	double newBalance = 0.0;
	std::cout << "¬ведите новый баланс: ";
	std::cin >> newBalance;

	updateBalance(account, newBalance);


	std::cout << "¬аш счет: " << account.ownerName << ", " << account.accountNumber << ", " << account.balance << std::endl;


	return EXIT_SUCCESS;
}