#include <iostream>
using namespace std;
int main()
{
	double Pennies;
	double Nickels;
	double Dimes;
	double Quarters;
	double Dollars;

	cout << " please enter Totale Pennies ? \n";
	cin >> Pennies;

	cout << " please enter Totale Nickels ? \n ";
	cin >> Nickels;


	cout << " please enter Totale Dimes ? \n ";
	cin >> Dimes;


	cout << " please enter Totale Quarters ? \n ";
	cin >> Quarters;


	cout << " please enter Totale Dollars ? \n ";
	cin >> Dollars;

	double TotalPennies = Pennies * 1 + Nickels * 5 + Dimes * 10 + Quarters * 25 + Dollars * 100;
	double TotalDollars = TotalPennies  / 100; 

	cout << " Total Pennies = " << TotalPennies << endl; 
	cout << " Totsl Dollars = " << TotalDollars << endl;

	return 0;







}