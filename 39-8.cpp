#include<iostream>
using namespace std;

struct stMarksInfo
{
	float Mark1, Mark2, Mark3;
};

void ReadMarks(stMarksInfo& Info)
{
	cout << "please enter the Mark 1 ? \n";
	cin >> Info.Mark1;

	cout << "please enter the Mark 2 ? \n";
	cin >> Info.Mark2;

	cout << "please enter the Mark 3 ? \n";
	cin >> Info.Mark3;
}

void PrintAverageResult(stMarksInfo Info)
{
	float AV = (Info.Mark1 + Info.Mark2 + Info.Mark3) / 3;
	
	cout << "Average = " << AV << endl;

	if (AV >= 50)
	{
		cout << "PASS" << endl;
	}
	else
	{
		cout << "Fail" << endl;
	}
}

int main()
{
	stMarksInfo Info;
	ReadMarks(Info);
	PrintAverageResult(Info);

	return 0;
}

