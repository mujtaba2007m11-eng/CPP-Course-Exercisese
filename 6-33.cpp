#include <iostream>
#include <cmath>
using namespace std;

float CircleArea(float R)
{
	const float PI = 3.14;

	return PI * pow(R, 2);

}

int main()
{
	float R;
	cout << "please enter radius R ? \n";
	cin >> R;
	cout << "Area = " << CircleArea(R);
	return 0;
}