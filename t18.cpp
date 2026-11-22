#include <iostream>
#include <cmath>
using namespace std;
int main()

{
	int A;
	int D;
	 
	cout << " please enter rectangle side A ? \n ";
	cin >> A;

	cout << " please enter rectangle diagonal D ? \n ";
	cin >> D;

	float Area = A * (sqrt(pow(D,2)-pow(A,2)));

	cout << " Rectangle Area = " << Area;

	return 0;

}
