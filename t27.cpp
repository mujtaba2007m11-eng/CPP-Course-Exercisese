#include <iostream>
#include <cmath>
using namespace std;
int main()
{
	int days;
	int hours;
	int miuntes;
	int seconds;

	cout << " please enter Number of Days ? \n";
	cin >> days;

	cout << " please entee Number of Hours ? \n";
	cin >> hours;

	cout << " please enter Number of Miuntes ? \n";
	cin >> miuntes;

	cout << " please enter Number of Seconds ? \n";
	cin >> seconds;

	int total;

	total = (days * 24 * 60 * 60) + (hours * 60 * 60) + (miuntes * 60) + (seconds);

	cout << " Task Duration In Seconds : " << round(total) << endl;

	return 0;

}