#include <iostream>
using namespace std; 
int main()
{
	const float PI = 3.14;
	float L;

	cout << " please enter circumference L ? \n ";
	cin >> L;

	float Area;

	Area = (L * L) / (4 * PI);

	cout << " circle Area = " << Area << endl;
	return 0;
} 
