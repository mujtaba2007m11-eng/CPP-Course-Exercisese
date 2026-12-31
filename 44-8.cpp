#include<iostream>
using namespace std;
int main()
{
	int num;
	int sum = 0;
	cout << "please enter a number (-99 to stop) ? \n";
	cin >> num;

	while (num != -99)
	{
		sum = sum + num;
		cout << "please enter a number (-99 to stop) ? \n";
		cin >> num;
	}
	cout << endl;
	cout << sum << endl;
	return 0;
}

