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

	cout << num1 << endl;
	cout << num2 << endl <<endl ;

	int temp;
	temp = num1;
	num1 = num2;
	num2 = temp;

	cout << " After swap : \n\n ";
	cout << num1 << endl;
	cout << num2 << endl;

	return 0;
}