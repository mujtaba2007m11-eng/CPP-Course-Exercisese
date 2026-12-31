#include <iostream>
using namespace std;
int main()
{
	float Mark;
	cout << "please enter the mark ? \n";
	cin >> Mark;

	if (Mark >= 50)
	{
		cout << "PASS" << endl;

	}
	else
	{
		cout << "Fail" << endl;
	}
	return 0;
}