#include <iostream>
#include <cmath>
using namespace std;
float RectangleAreaBySideAndDiagonal(float A, float D)
{
	return A * (sqrt(pow(D, 2) - pow(A, 2)));

}

int main()
{
	float A, D;
	cout << "please enter rectangle side A ? \n";
	cin >> A ;
	cout << "please enter rectangle diagonal D \n";
	cin >> D ;
	cout << "Rectangle Area = " <<  RectangleAreaBySideAndDiagonal(A, D);

	return 0;
}