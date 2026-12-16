#include<iostream>
using namespace std;
float CalculateRectangleArea(float length,float width)
{
	return  length * width;
}

int main()
{
	float A, B;
	cout << "please enter rectangle Length ? \n";
	cin >> A;
	 
	cout << "please enter rectangle width ? \n";
	cin >> B;
	cout << "Area = " << A << " * " << B << endl;
	cout << CalculateRectangleArea (A,B);
	return 0;
}