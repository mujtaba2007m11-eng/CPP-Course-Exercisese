#include<iostream>
using namespace std;

int main()
{
	double Num1;
	double Num2;
	string OperationType;
	double Result;

	cout << " please enter Number 1 ? \n";
	cin >> Num1;

	cout << " please enter Number 2 ? \n";
	cin >> Num2;

	cout << " please enter Operation Type ? ( + , - , * , / ) \n";
	cin >> OperationType;

	if (OperationType == "+")
	{
		Result = Num1 + Num2;		
		cout << Num1 << " + " << Num2 << " = " << Result << endl;
	}
	else if (OperationType == "-")
	{
		Result = Num1 - Num2;
		cout << Num1 << " - " << Num2 << " = " << Result << endl;
	}
	else if (OperationType == "*")
	{
		Result = Num1 * Num2;
		cout << Num1 << " * " << Num2 << " = " << Result << endl;
	}
	else if (OperationType == "/")
	{
		Result = Num1 / Num2;
		cout << Num1 << " / " << Num2 << " = " << Result << endl;
	}
	else
	{
		cout << "error" << endl;
	}
	return 0;
}