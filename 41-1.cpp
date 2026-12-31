#include<iostream>
using namespace std;

int main()
{
	double Num1;
	double Num2;
	int OperationType;
	double Result;
	cout << "please enter number 1 ? \n";
	cin >> Num1;
	cout << "please enter number 2 ? \n";
	cin >> Num2;
	cout << "Choose an arithmetic operation ? (1 = + , 2 = - , 3 = * , 4 = /) \n"; // نركز اذا ادحل المستحدم صفر ف المتغير الثاني واختار صفر
	cin >> OperationType;

	switch (OperationType)
	{
	case 1 :
	Result =	Num1 + Num2;
	cout << Num1 << "+" << Num2 << "=" << Result << endl;
	break;

	case 2:
		Result = Num1 - Num2;
		cout << Num1 << "-" << Num2 << "=" << Result << endl;
		break;

	case 3:
		Result = Num1 * Num2;
		cout << Num1 << "*" << Num2 << "=" << Result << endl;
		break;

	case 4:
		Result = Num1 / Num2;
		cout << Num1 << "/" << Num2 << "=" << Result << endl;
		break;

	default:
		cout << "error" << endl;
	}
	return 0;
}