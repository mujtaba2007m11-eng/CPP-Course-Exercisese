#include <iostream>
using namespace std;
int main()
{
	const float PI = 3.14;

	float A;
	cout << " please enter square side A ? \n ";
	cin >> A;

	float Area;
	Area = (PI * (A * A)) / 4;

	cout << " Circle Area = " << Area << endl;

	return 0;
} 