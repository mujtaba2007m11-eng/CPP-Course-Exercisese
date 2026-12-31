#include<iostream>
using namespace std;

struct Mark
{
	float Mark;
};

void ReadMark(Mark&Info)
{
	cout << "please enter the mark ? \n";
	cin >> Info.Mark;
}

void PrintMark(Mark Info)
{
	if (Info.Mark >= 50)
	{
		cout << " PASS" << endl;
	}
	else
	{
		cout << "Fail" << endl;
	}

}

int main()
{
	Mark Info;
	ReadMark(Info);
	PrintMark(Info);

	return 0; 
}