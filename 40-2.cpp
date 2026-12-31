#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	double TotalSales;
	float Percentage;
	double Commission;

	cout << "please enter Total Sales ? \n";
	cin >> TotalSales;

	if (TotalSales > 1000000)
	{
		Percentage = 0.01;
		Commission = TotalSales * Percentage;
		cout << "Commission = " << Commission << endl;
	}
	else if (TotalSales > 500000 && TotalSales <= 1000000)
	{
		Percentage = 0.02;
		Commission = TotalSales * Percentage;
		cout << "Commission = " << Commission << endl;
	}
	else if (TotalSales > 100000 && TotalSales <= 500000)
	{
		Percentage = 0.03;
		Commission = TotalSales * Percentage;
		cout << "Commission = " << Commission << endl;
	}
	else if (TotalSales > 50000 && TotalSales <= 100000)
	{
		Percentage = 0.05;
		Commission = TotalSales * Percentage;
		cout << "Commission = " << Commission << endl;
	}
	else
	{
		Percentage = 0.00;
		Commission = TotalSales * Percentage;
		cout << "Commission = " << Commission << endl;

	}
	return 0;
 }