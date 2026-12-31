#include<iostream>
using namespace std;

int main()
{
	int Day;

	cout << "please enter number from 1 to 7 ? \n";
	cin >> Day;

	switch (Day)
	{
	case 1:
		cout << "Sunday" << endl;
		break;

	case 2:
		cout << "Monday" << endl;
		break;

	case 3:
		cout << "Tuesday" << endl;
		break;

	case 4:
		cout << "Wednesday" << endl;
		break;

	case 5:
		cout << "Thursday" << endl;
		break;

	case 6:
		cout << "Friday" << endl;
		break;

	case 7:
		cout << "Saturday" << endl;
		break;

	default:
		cout << "error" << endl;
	}

	return 0;
}