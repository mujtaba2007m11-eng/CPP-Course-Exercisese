#include<iostream>
#include<string>
using namespace std;

void PrintSumOfTwoNumbers()

{
	float num1;
	float num2;


	cout << "Please enter Number 1? \n";
	cin >> num1;

	cout << "Please enter Number 2? \n";
	cin >> num2;
	cout << "*********************************\n";
	cout << num1 + num2 << endl;

}

float SumTwoNumbers()
{
	float num3;
	float num4;

	cout << "Please enter Number 1? \n";
	cin >> num3;

	cout << "Please enter Number 2? \n";
	cin >> num4;
	cout << "*********************************\n";

	return num3 + num4;

}

int main()
{
	PrintSumOfTwoNumbers();
	cout << SumTwoNumbers() << endl;

}