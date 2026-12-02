#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
	int age, password, value, choice, sum;
	int if1, if2, if22, if3, if33, if4, if44, if444, if4444, if5, if55, if555, if6,if7;

	value = 10000;
	cout << "*==========================================================================================*" << endl;
	cout << "Age:+18" << endl;
	cout << "password: 2008" << endl;
	cout << "This project does not save changes during runtime; modifications must be made in the code." << endl;
	cout << "Look out for the new update, titled ATM Full 3.1" << endl;
	cout<< "ATM Service Update 2.0" << endl;
	cout << "*==========================================================================================*" << endl;
	cout << setw(63) << "*=======ATM servces=======*" << endl;
	cout << "Please Enter your Age " << endl;

	cin >> age;
	if (age >= 18)
	{
		cout << "Enter Your Password" << endl;
	}
	else {
		cout << setw(68) << "Mistake Please Try Again\a" << endl;
		return 0;
	}

	cin >> password;
	if (password == 2008) {
		cout << "Pleace Choose Your Service: " << endl;
	}
	else {
		cout << setw(68) << "Mistake Please Try Again\a" << endl;
		return 0;
	}

	cout << "==================================" << endl;
	cout << "(1). Check Balance" << endl;
	cout << "(2). Cash Withdrawal" << endl;
	cout << "(3). Cash Deposit" << endl;
	cout << "(4). Money Transfer" << endl;
	cout << "(5). Change PIN" << endl;
	cout << "(6). Mini Statement" << endl;
	cout << "(7). Account Information" << endl;
	cout << "(8). Exit" << endl;
	cout << "==================================" << endl;


	while (true) {
		cin >> choice;
		if (choice == 1)//(1). Check Balance
		{
			cout << "Remaining Balance=\a " << value << endl;
			cout << "--------------------------" << endl;
			cout << "(1). Back" << endl;
			cout << "(2). Exit" << endl;
			cin >> if1;
			if (if1 == 1) {

				cout << "==================================" << endl;
				cout << "(1). Check Balance" << endl;
				cout << "(2). Cash Withdrawal" << endl;
				cout << "(3). Cash Deposit" << endl;
				cout << "(4). Money Transfer" << endl;
				cout << "(5). Change PIN" << endl;
				cout << "(6). Mini Statement" << endl;
				cout << "(7). Account Information" << endl;
				cout << "(8). Exit" << endl;
				cout << "==================================" << endl;
				cout << "Pleace Choose Your Service: " << endl;
				continue;
			}
			else if (if1 == 2) {

				return 0;
			}
		}

		else if (choice == 2)//(2). Cash Withdrawal
		{
			cout << "Enter Your Balance" << endl;
			cin >> if2;
			if (if2 <= value) {
				cout << "(sucessfuly)" << endl;
				cout << "Withdrawn= " << if2 << endl;
				cout << "------------------------" << endl;
				cout << "(1). Back" << endl;
				cout << "(2). Exit" << endl;
				cin >> if22;
				if (if22 == 1) {
					cout << "==================================" << endl;
					cout << "(1). Check Balance" << endl;
					cout << "(2). Cash Withdrawal" << endl;
					cout << "(3). Cash Deposit" << endl;
					cout << "(4). Money Transfer" << endl;
					cout << "(5). Change PIN" << endl;
					cout << "(6). Mini Statement" << endl;
					cout << "(7). Account Information" << endl;
					cout << "(8). Exit" << endl;
					cout << "==================================" << endl;
					cout << "Pleace Choose Your Service: " << endl;
					continue;
				}
				else {
					cout << "Thank You" << endl;
					return 0;
				}
			}
			if (if2 >= value)
				cout << "Insufficient balance!" << endl;

		}

		else if (choice == 3)//(3). Cash Deposit
		{

			cout << "Please enter the amount you wish to deposit= ";
			cin >> if3;
			cout << "Has been entered= " << if3 << endl;
			sum = (value + if3);
			cout << "The account balance is now available= " << sum << endl;
			cout << "------------------------" << endl;
			cout << "(1). Back" << endl;
			cout << "(2). Exit" << endl;
			cin >> if33;
			if (if33 == 1) {
				cout << "==================================" << endl;
				cout << "(1). Check Balance" << endl;
				cout << "(2). Cash Withdrawal" << endl;
				cout << "(3). Cash Deposit" << endl;
				cout << "(4). Money Transfer" << endl;
				cout << "(5). Change PIN" << endl;
				cout << "(6). Mini Statement" << endl;
				cout << "(7). Account Information" << endl;
				cout << "(8). Exit" << endl;
				cout << "==================================" << endl;
				cout << "Pleace Choose Your Service: " << endl;
				continue;
			}
			else {
				cout << "Thank You" << endl;
				return 0;
			}
		}

		else if (choice == 4)//(4). Money Transfer
		{

			cout << "Please enter the account number to which you wish to transfer money?"<<endl;
			cin >> if4;

			cout << "Please enter the amount you wish to transfer= " << endl;
			cin >> if44;
			if (if44 <= value) {
			cout << "Are you sure about transferring the amount\a " << if44 << " To account: " << if4 << endl;
			cout << "(1).yes" << endl;
			cout << "(2).no" << endl;
			cin >> if444;
			if (if444 == 1) {
			
				cout << "The amount has been transferred successfully" << endl;
				cout << "------------------------" << endl;
				cout << "(1). Back" << endl;
				cout << "(2). Exit" << endl;
				cin >> if4444;
				if (if4444 == 1) {
					cout << "==================================" << endl;
					cout << "(1). Check Balance" << endl;
					cout << "(2). Cash Withdrawal" << endl;
					cout << "(3). Cash Deposit" << endl;
					cout << "(4). Money Transfer" << endl;
					cout << "(5). Change PIN" << endl;
					cout << "(6). Mini Statement" << endl;
					cout << "(7). Account Information" << endl;
					cout << "(8). Exit" << endl;
					cout << "==================================" << endl;
					cout << "Pleace Choose Your Service: " << endl;
					continue;
				}
				else {
					cout << "Thank You" << endl;
					return 0;
				}
			}
			else if (if444 == 2) {

				cout << "thank you for using our services" << endl;
				return  0;
			}
			}
			else {
				cout << "Insufficient balance!\a" << endl;
			}
		}

		else if (choice == 5)///(5). Change PIN
		{

			cout << "Please enter your current PIN: ";
			cin >> if5;

			if (if5 == password) {

				cout << "Please enter your new PIN: ";
				cin >> if55;

				password = if55;

				cout << "PIN changed successfully!" << endl;
				cout << "------------------------" << endl;
				cout << "(1). Back" << endl;
				cout << "(2). Exit" << endl;
				cin >> if555;
				if (if555 == 1) {
					cout << "==================================" << endl;
					cout << "(1). Check Balance" << endl;
					cout << "(2). Cash Withdrawal" << endl;
					cout << "(3). Cash Deposit" << endl;
					cout << "(4). Money Transfer" << endl;
					cout << "(5). Change PIN" << endl;
					cout << "(6). Mini Statement" << endl;
					cout << "(7). Account Information" << endl;
					cout << "(8). Exit" << endl;
					cout << "==================================" << endl;
					cout << "Pleace Choose Your Service: " << endl;
					continue;
				}
				else {
					cout << "Thank You" << endl;
					return 0;
				
				}
			}
			else {
				cout << "Incorrect PIN!" << endl;
			}
			}
			
		else if (choice == 6) //(6). Mini Statement
		{
			cout << "------------------------" << endl;
			cout << "Withdrawal= +500 EGB"<<endl;
			cout << "Deposit= +1000 EGB"<<endl;
			cout << "Transfer= -200 EGB"<<endl;
			cout << "Balance= 5000 EGB"<<endl;
			cout << "------------------------" << endl;
			cout << "(1). Back" << endl;
			cout << "(2). Exit" << endl;
			cin >> if6;
			if (if6 == 1) {
				cout << "==================================" << endl;
				cout << "(1). Check Balance" << endl;
				cout << "(2). Cash Withdrawal" << endl;
				cout << "(3). Cash Deposit" << endl;
				cout << "(4). Money Transfer" << endl;
				cout << "(5). Change PIN" << endl;
				cout << "(6). Mini Statement" << endl;
				cout << "(7). Account Information" << endl;
				cout << "(8). Exit" << endl;
				cout << "==================================" << endl;
				cout << "Pleace Choose Your Service: " << endl;
				continue;
			}
			else {
				cout << "Thank You" << endl;
				return 0;
			}
		}

		else if (choice == 7) //(7). Account Information
		{

			cout << "";
			cout << "========== Account Information ==========" << endl;

			cout << "Account Holder: Mohamed Ahmed Mohamed Abdelmoneam" << endl;
			cout << "Account Number: 123456789" << endl;
			cout << "Account Type: Saving Account" << endl;
			cout << "Current Balance: " << value << " EGP" << endl;
			cout << "Account Status: Active" << endl;
			cout << "==========================================" << endl;
			cout << "(1). Back" << endl;
			cout << "(2). Exit" << endl;
			cin >> if7;
			if (if7 == 1) {
				cout << "==================================" << endl;
				cout << "(1). Check Balance" << endl;
				cout << "(2). Cash Withdrawal" << endl;
				cout << "(3). Cash Deposit" << endl;
				cout << "(4). Money Transfer" << endl;
				cout << "(5). Change PIN" << endl;
				cout << "(6). Mini Statement" << endl;
				cout << "(7). Account Information" << endl;
				cout << "(8). Exit" << endl;
				cout << "==================================" << endl;
				cout << "Pleace Choose Your Service: " << endl;
				continue;
			}
			else {
				cout << "Thank You" << endl;
				return 0;
			}
		}

		else if (choice == 8) //(8). Exit
		{

			return 0;
		}

		else
		{
			cout << "Invalid Choice";
			return 0;
		}

	}
}
