//#include <iostream>
//#include <iomanip>
//
//using namespace std;
//
//int main()
//{
//	int base;
//
//	cout << "Base: ";
//	cin >> base;
//
//	char symbol;
//
//	cout << "Symbol: ";
//	cin >> symbol;
//
//	cout << endl;
//
//	string temp = "";
//
//	// Normal
//	for (int i = 1; i <= base; i++)
//	{
//		for (int j = 1; j <= i; j++)
//		{
//			cout << setw(2) << symbol;
//		}
//
//		cout << endl;
//	}
//
//	cout << endl;
//
//	// Reverse
//	for (int i = base - 1; i >= 0; i--)
//	{
//		for (int j = 0; j <= i; j++)
//		{
//			cout << setw(2) << symbol;
//		}
//
//		cout << endl;
//	}
//}