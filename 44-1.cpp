#include<iostream>
using namespace std;
int main()
{
	int Num;
	cout << "please enter number ? \n";
	cin >> Num;
	cout << endl;
	int i = 1;
	while (i <= Num)
	{
		cout << i << endl;
		i++;
	}

	return 0;
}