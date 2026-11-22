#include <iostream>
#include <cmath>
using namespace std;
int main()
{
	int seconds;
	cout << " please enter Total Seconds ? \n";
	cin >> seconds;

	int days = 24 * 60 * 60 ;
	int hours = 60 * 60 ;
	int minutes = 60;
	int	Seconds;
	int F;
	int A = seconds / days ;
	F = seconds % days;
	int B = F / hours ;
	F = F % hours;
	int C = F / minutes ;
	F = F % minutes;
	int D = F;

	cout << round(A) << " : " << round(B) << " : " << round(C) << " : " << round(D) << endl; 

	return 0;
	

}