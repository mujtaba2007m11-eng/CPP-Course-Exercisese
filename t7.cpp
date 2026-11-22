#include <iostream>
using namespace std; 
int main()
{
	const float PI = 3.14;
	float D;

	cout << " please enter diameter D ? \n ";
	cin >> D;

	float Area;
	Area = (PI * (D * D)) / 4;

	cout << " Circle Aree = " << Area << endl;

	return 0;
} 


	 