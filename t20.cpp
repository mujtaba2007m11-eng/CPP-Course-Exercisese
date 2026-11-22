#include <iostream>
#include <cmath>
using namespace std;
int main()
{
	const float PI = 3.14;
	float D;

	cout << " please enter Diameter D ? \n ";
	cin >> D;

	float Area = (PI * pow(D, 2)) / 4;

	cout << " Circle Area = " << ceil (Area);

	return 0;



}