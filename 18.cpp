#include <iostream>
using namespace std;
int main()
{
	double  LonaAmount;
	double Months;

	cout << " please enter Lona Amount ? \n ";
	cin >> LonaAmount;

	cout << " please enter How many Months ? \n";
	cin >> Months;

	double MonthlyInstallment = LonaAmount / Months;

	cout << " Monthly Installment = " << MonthlyInstallment;

	return 0;

}