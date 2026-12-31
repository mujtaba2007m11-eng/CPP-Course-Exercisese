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
		if (i % 2 == 0)
		{
			sum = sum + i;
		}
		i++;
	}
	cout << sum;
	return 0;
}