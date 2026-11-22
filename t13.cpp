#include <iostream> 
using namespace std;
int main()
{
	double BillValue;

	cout << " please enter Bill Value ? \n";
	cin >> BillValue;

	double TotalBill;
	TotalBill = BillValue * 1.1;
    
	TotalBill = TotalBill * 1.16;

	cout << " Total Bill AftermService Fee and Sales Tax = " << TotalBill << endl; 

	return 0;







}