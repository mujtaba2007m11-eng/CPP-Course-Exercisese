#include <iostream>;
using namespace std;
int main()
{
	int LoanAmount;
	int MonthlyInstallment;

	cout << " please enter Lona Amount ? \n ";
	cin >> LoanAmount;

	cout << " please enter Monthly Installment ? \n ";
	cin >> MonthlyInstallment;

	int TotalMonths = LoanAmount / MonthlyInstallment ;

	cout << " Total Months = " << TotalMonths << endl;

	return 0;


}
