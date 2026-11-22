#include <iostream>
#include <cmath>
using namespace std;
int main()
{
	const float PI = 3.14;
	float A;

	cout << " please enter Square Side A \n ";
	cin >> A;

	float Area = (PI * pow(A, 2)) / 4;

	cout << " Circle Area = " << ceil(Area);

	return 0;




}