#include <iostream>
using namespace std; 
int main()
{
	int num1;
	int num2;
	int num3;

	cout << " please enter number 1 ? \n ";
	cin >> num1 ;


	cout << "please enter number 2 ? \n ";
	cin >> num2 ;

	cout << "please enter number 3 ? \n ";
	cin >> num3;

	int sum = num1 + num2 + num3;
	cout << num1 << " + " << num2 << " + " << num3 << " = " << sum << endl;

	return 0;
}