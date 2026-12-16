#include <iostream>
#include <cmath>
using namespace std;

float CircleAreaByCircumference(float L)
{
	const float PI = 3.14;
	return (pow(L, 2)) / (4 * PI);

}

int main()
{
	float L;
	cout << "please enter circumference L ? \n";
	cin >> L;
	cout << "Area = " << CircleAreaByCircumference(L);
	return 0;
}