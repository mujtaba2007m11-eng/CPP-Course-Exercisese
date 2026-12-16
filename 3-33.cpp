#include<iostream>
#include<string>
using namespace std;
void SwapNumbers(float Num1,float Num2)
{
	cout << Num1 << endl;
	cout << Num2 << endl;

	float Num3;
	Num3 = Num1;
	Num1 = Num2;
	Num2 = Num3;
	cout << "After Swap : \n";
	cout << Num1 << endl;
	cout << Num2 << endl;
}

int main()
{
	float Num1, Num2;
	cout << "Please enter Number 1 ? \n";
	cin >> Num1;

	cout << "Please enter Number 2 ? \n";
	cin >> Num2;
	SwapNumbers(Num1, Num2);

	return 0;
}