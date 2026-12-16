#include <iostream>
#include <cmath>
using namespace std;

float CircleAreaByATriangle(float A,float B ,float C)
{
	const float PI = 3.14;
	float P = (A + B + C) / 2;
	float T = (A * B * C) / ((4) * (sqrt(P * (P - A) * (P - B) * (P - C))));
	return PI * pow(T, 2);

}
int main()
{
	float A, B, C;
	cout << "please enter triangle side A ? \n";
	cin >> A;
	cout << "please enter triangle side B ? \n";
	cin >> B;
	cout << "please enter triangle side C ? \n";
	cin >> C;
	cout << "Area = " << CircleAreaByATriangle(A, B, C);
	return 0;
}