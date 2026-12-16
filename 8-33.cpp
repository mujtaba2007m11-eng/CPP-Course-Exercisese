#include <iostream>
#include <cmath>
using namespace std;

float CircleAreaInscribedInSquare(float A)
{
	const float PI = 3.14;
	return PI * (pow(A / 2, 2));
}

int main()
{
	float A;
	cout << "please enter square side A ? \n";
	cin >> A;
	cout << "Area = " << CircleAreaInscribedInSquare(A);
	return 0;
}