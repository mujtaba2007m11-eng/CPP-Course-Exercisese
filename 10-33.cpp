#include <iostream>
#include <cmath>
using namespace std;

float CircleAreaByITriangle(float A, float B)
{
	const float PI = 3.14;
	return (PI) * (pow(B, 2) / 4) * ((2 * A - B) / (2 * A + B));

}
int main()
{
	float A, B;
	cout << "please enter triangle side A ? \n";
	cin >> A;
	cout << "please enter triangle base B ? \n";
	cin >> B;
	cout << "Area = " << CircleAreaByITriangle(A, B);
	return 0;
}