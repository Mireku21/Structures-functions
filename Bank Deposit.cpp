#include <iostream>
using namespace std;

struct bank_account
{
	int account_number;
	int balance;
};

void deposit_money(bank_account& account_ref, int deposit_amount);

int main()
{
	bank_account account_1;

	account_1.account_number = 1;
	account_1.balance = 5000;

	cout << "Account Number: " << account_1.account_number << endl;
	cout << "Balance: " << account_1.balance << endl;
	cout << endl;

	deposit_money(account_1, 5000);


	return 0;
}

void deposit_money(bank_account& account_ref, int deposit_amount)
{
	account_ref.balance = account_ref.balance + deposit_amount;

	cout << "Balance After Deposit: " << account_ref.balance << endl;



}