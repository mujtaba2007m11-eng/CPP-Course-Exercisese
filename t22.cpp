

#include <iostream>
#include <cmath>
using namespace std;
int main()
{
	const float PI = 3.14;
	float L;

	cout << " please enter Circumference L ? \n ";
	cin >> L;

	float Area = pow(L, 2) /( 4 * PI) ;
	cout << " Circle Area = " << floor(Area);
	return 0;
}