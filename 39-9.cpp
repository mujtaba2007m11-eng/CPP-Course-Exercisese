#include<iostream>
using namespace std;

struct stAgeRangInfo
{
	int Age;
};

void ReadAge(stAgeRangInfo& Info)
{
	cout << "please enter Age ? \n";
	cin >> Info.Age;
}

void PrintAgeResult(stAgeRangInfo Info)
{
	if (Info.Age >= 18 && Info.Age <= 45)
	{
		cout << "Valid" << endl;
	}
	else
	{
		cout << "Invalid Age" << endl;
	}
}

int main()
{
	stAgeRangInfo Info;
	ReadAge(Info);
	PrintAgeResult(Info);

	return 0;
}