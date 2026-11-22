#include <iostream>
using namespace std;
int main()
{
	float A;
	float H;

	cout << " please enter triangle base A ? \n ";
	cin >> A;

	cout << " please enter triangle height H ? \n";
	cin >> H;

	float Area;

	Area =( A * H ) / 2 ;

	cout << " Triangle Area = " << Area << endl;

	return 0;
} 