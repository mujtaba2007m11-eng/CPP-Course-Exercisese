#include <iostream>
using namespace std;
int main()
{
	int totalseconds;

	cout << " please enter Total seconds ? \n ";
	cin >> totalseconds;

	int secondsperdays = 24 * 60 * 60;
	int secondsperhours = 60 * 60;
	int secondsperminutes = 60;

	int Remainder;
	int numberofdays = floor(totalseconds / secondsperdays);
	Remainder = (totalseconds % secondsperdays);

	int numberofhours = floor(Remainder / secondsperhours);
	Remainder = (Remainder % secondsperhours);

	int numberofminutes = floor(Remainder / secondsperminutes);
	Remainder = (Remainder % secondsperminutes);

	int numberofseconds = Remainder;

	cout << numberofdays << " : " << numberofhours << " : " << numberofminutes << " : " << numberofseconds << endl;

	return 0;
} 















