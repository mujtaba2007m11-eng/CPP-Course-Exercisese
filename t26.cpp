#include <iostream>
#include <cmath>
using namespace std;
int main()
{
	int num;
	int M;

	cout << " plese enter number ? \n";
	cin >> num;

	cout << " plese enter the power ? \n";
	cin >> M;

	cout << " Result = " << round(pow(num, M));

	return 0;

}