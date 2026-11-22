
#include <iostream>
#include <cmath>
using namespace std;
int main()
{
	const float PI = 3.14;
	float A;
	float B;

	cout << " please enter triangle side A ? \n";
	cin >> A;

	cout << " please enter triangle base B ? \n";
	cin >> B;

	float Area = PI * (pow(B, 2) / 4) * ((2 * A - B) / (2 * A + B)) ;

	cout << " Circle Area = " << floor(Area);

	return 0;
} 