
#include <iostream>
#include <cmath>
using namespace std;
int main()
{
	const float PI = 3.14;
	double A;
	double B;
	double C;

	cout << " please enter triangle side A ? \n";
	cin >> A;

	cout << " please enter triangle base B ? \n";
	cin >> B;

	cout << " please enter triangle side C ? \n";
	cin >> C;

	double P = (A + B + C) / 2;

	double  Area = PI *  pow((A * B * C / (4 *(sqrt(P * (P - A) * (P - B) * (P - C))))),2) ;

	cout << " Circle Area = " << round(Area);
	return 0;
} 
