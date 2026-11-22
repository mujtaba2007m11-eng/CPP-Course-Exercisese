#include <iostream>
using namespace std; 
int main()
{
	int num1;
	int num2;

	cout << " please enter number 1 ? \n ";
	cin >> num1;

	cout << " please enter number 2 ? \n ";
	cin >> num2;

	cout << (num1 == num2) << endl;

	cout << (num1 != num2) << endl;

	cout << (num1 < num2) << endl;

	cout << (num1 > num2) << endl;

	cout << (num1 <= num2) << endl;

	cout << (num1 >= num2) << endl;

	return 0;
}