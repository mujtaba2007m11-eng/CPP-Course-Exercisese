#include <iostream>
using namespace std;
int main()
{
	int PIN;
	cout << "please enter the PIN ? \n";
	cin >> PIN;

	if (PIN == 1234)
	{
		cout << "Your Balance is 7500 \n";
	}
	else
	{
		int i = 1;
		while (PIN != 1234 && i <= 2)
		{
			cout << "Wrong PIN \n";
			cin >> PIN;
			i++;
		
		}
		if (PIN == 1234)
		{
			cout << "Your Balance is 7500 \n";
		}
		else
		{
			cout << " Card is locked ! \n";
		}
	}
	return 0;
}