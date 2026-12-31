#include<iostream>
using namespace std;

void ReadNumber(int&Num)
{
	
	cout << "please enter Number ? \n";
	cin >> Num;
}

void PrintRangeFrom1toN(int Num)
{
	for (int i = 1;i <= Num; i++)
	{
		cout << i << endl;
	}
}


int main()
{
	int Num;
	ReadNumber(Num);
	PrintRangeFrom1toN(Num);
	return 0;
}