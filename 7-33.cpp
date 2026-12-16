#include <iostream>
#include <cmath>
using namespace std;

float CircleAreaByDiameter(float D)
{
	const float PI = 3.14;
	return (PI * pow(D, 2)) / 4;
}

int main()
{
	float D;
	cout << "please enter diameter D ? \n";
	cin >> D;
	cout << "Area = " << CircleAreaByDiameter(D);
	return 0;
}