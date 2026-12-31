#include <iostream>
using namespace std;
int main()
{
	int num;
	cout << "please enter number ? \n";
	cin >> num;
	cout << endl;
	int sum = 0;
	int i = 1;
	while (i <= num)
	{
		sum = sum + i;
		i = i + 2;
	}
	cout << sum << endl;
	return 0;
}