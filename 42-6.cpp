#include <iostream>
using namespace std;

void ReadBaseAndPower(int& Num, int& M)
{
	cout << "please enter number ? \n";
	cin >> Num;
	cout << "please enter power of number ? \n"; // هذا يعتبر الاس 
	cin >> M;
}

void PrintResult(int Num, int M)
{
	int Power = 1;
	for (int i = 1; i <= M; M--)
	{
		Power = Power  * Num;
	}

	cout << Power << endl;
}

int main()
{
	int Num, M;
	ReadBaseAndPower(Num, M);
	PrintResult(Num, M);

	return 0;
}