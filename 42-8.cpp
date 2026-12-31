#include<iostream>
using namespace std;

void PrintLettersAtoZ(char Letters)
{

	for (int i = 122; i >= Letters; Letters++)
	{
		cout << Letters << endl;
	}
}

int main()
{
	char Letters = 97;
	PrintLettersAtoZ(Letters);

	return 0;
}