//#include <iostream>
//
//using namespace std;
//
//void showMenu();
//
//int main()
//{
//	// check balance, deposit, withdraw, show menu
//	int option;
//	double balance = 500;
//
//	do
//	{
//		showMenu();
//		cout << "Option: ";
//		cin >> option;
//
//		system("cls");
//
//		switch (option) {
//			case 1: cout << "Balance is: " << balance << " $";
//				break;
//			case 2: cout << "Enter deposit: ";
//				double depositAmount;
//				cin >> depositAmount;
//				balance += depositAmount;
//				break;
//			case 3: cout << "Enter withdraw amount: ";
//				double withdrawAmount;
//				cin >> withdrawAmount;
//				balance -= withdrawAmount > depositAmount ? 0 : withdrawAmount;
//				cout << "The remaining balance is " << balance << endl;
//				break;
//			case 0: cout << "See you!";
//				break;
//			default: cout << "Invalid option." << endl;
//				break;
//		}
//	} while (option != 0);
//}
//
//void showMenu() {
//	cout << "********** MENU **********" << endl;
//	cout << "1. Check Balance" << endl;
//	cout << "2. Deposit" << endl;
//	cout << "3. Withdraw" << endl;
//	cout << "4. Exit" << endl;
//	cout << "********** MENU **********" << endl;
//}