

#include <iostream>
using namespace std;
int main()
{
	int days;
	int hours;
	int minutes;
	int seconds;

	cout << " please enter number of Days ? \n ";
	cin >> days;



	cout << " please enter number of Hours ? \n ";
	cin >> hours;




	cout << " please enter number of Minutes ? \n ";
	cin >> minutes;



	cout << " please enter number of Seconds ? \n ";
	cin >> seconds;

	int totalseconds = (days * 24 * 60 * 60) + (hours * 60 * 60) + (minutes * 60) + seconds;

	cout << " Task Duration In Seconds : " << totalseconds << endl;

	return 0;
}


