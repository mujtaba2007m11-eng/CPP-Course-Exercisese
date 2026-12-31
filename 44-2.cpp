#include <iostream>
using namespace std;
int main()
{
	int num;
	cout << "please enter number ? \n";
	cin >> num;
	cout << endl;

	int i = 1;
	while (i <= num)
	{
		cout << num << endl;
		num--;
	}
	return 0;
}