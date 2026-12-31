#include <iostream>
using namespace std;
int main()
{
	int num = 0;
	int sum = 0;

	for (int i = 1;i <= 5;i++)
	{
		cout << "please enter a number ? \n";
		cin >> num;

		if (num > 50)
		{
			cout << "\nthe number is greater than five ; it will not be counted .\n";
			continue;
		}
		sum += num;
	}
	cout << "the sum is : " << sum << endl;
	return 0;
}