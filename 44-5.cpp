#include<iostream>
using namespace std;
int main()
{
	int num;
	int factorial = 1;
	cout << "please enter number greater than zero? \n";// تاع المضروب
	cin >> num;
	
	while (num <= 0)
	{
		cout << "please enter number greater than zero? \n";// تاع المضروب
		cin >> num;
	}

	int i = 1;
	while (i <= num)
	{
		factorial = factorial * i;
		i++;
	}
	cout << factorial << endl;
	return 0;

}