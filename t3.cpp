#include <iostream>
using namespace std;
int main()
{
	short mark1;
	short mark2;
	short mark3;

	cout << " please enter Mark 1 ? \n ";
	cin >> mark1;


	cout << " please enter Mark 2 ? \n ";
	cin >> mark2;


	cout << " please enter Mark 3 ? \n ";
	cin >> mark3;

	float Avg = ( mark1 + mark2 + mark3 ) / 3 ;

	cout << " The average of entred marks is : " << Avg << endl;

	return 0;
}

