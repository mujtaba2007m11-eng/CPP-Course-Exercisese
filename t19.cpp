#include <iostream>
#include <cmath>
using namespace std;
int main()
{
	const float PI = 3.14;
	float R;

	cout << " please enter Radius R ? \n ";
	cin >> R;
	
	float Area = PI * pow(R,2);

	cout << " Circle Area = " << ceil (Area); 

	return 0;

	





}