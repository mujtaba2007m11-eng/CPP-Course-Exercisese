#include <iostream>
using namespace std;

struct stPinInfi
{
	string PIN;
};

void ReadPinCode(stPinInfi& Info)
{
	cout << "please enter PIN ? \n";
	cin >> Info.PIN;
}

void PrintPinResult(stPinInfi Info)
{
	string X = "123456";

	if (Info.PIN == X)
	{
		cout << "Welcome" << endl;
	}
	else
	{
		cout << "Wrong Password" << endl;
	}
}

int main()
{
	stPinInfi Info;
	ReadPinCode(Info);
	PrintPinResult(Info);

	return 0;
}