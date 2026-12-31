#include <iostream>
using namespace std;
int main()
{
	float Mark1, Mark2, Mark3;

	cout << "please enter the mark 1 ? \n";
	cin >> Mark1;

	cout << "please enter the mark 2 ? \n";
	cin >> Mark2;


	cout << "please enter the mark 1 ? \n";
	cin >> Mark3;

	float AV = (Mark1 + Mark2 + Mark3) / 3;

	cout << "Average = " << AV << endl;

	if (AV >= 50)
	{
		cout << "PASS" << endl;
	}
	else
	{
		cout << "Fail" << endl;
	}
	return 0;
}