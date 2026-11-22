#include <iostream>
using namespace std;
int main()
{
	int TotalBill;
	int TotalCashPaid;

	cout << " please enter Total Bill ? \n ";
	cin >> TotalBill;

	cout << " please enter Total Cash Paid ? \n ";
	cin >> TotalCashPaid;

	int Remainde = TotalCashPaid  - TotalBill ;

	cout << " Remainde = " << Remainde << endl;

	return 0;
}