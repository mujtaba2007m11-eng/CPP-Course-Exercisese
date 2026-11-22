#include <iostream>
using namespace std;
int main()
{
	const float PI = 3.14;
	float A;
	float B;
	 
	cout << " please enter triangle side A ? \n ";
	cin >> A;

	cout << " please enter triangle base B ? \n ";
	cin >> B;

	float Area;
	
	Area = PI * ((B * B) / 4) * ((2 * A - B) / (2*A + B)); 

	cout << " circle Area = " << Area << endl;

	return 0; 




}