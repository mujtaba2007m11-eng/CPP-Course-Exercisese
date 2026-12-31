#include<iostream>
using namespace std;
struct stInfo
{
	string FirstName;
	string LastName;
	int Age;
	string Phone;
};

void ReadInfo(stInfo &Info , int &Num)
{

		cout << "please enter First Name ? \n";
		cin >> Info.FirstName;

		cout << "please enter Last Name ? \n";
		cin >> Info.LastName;

		cout << "please enter Age ? \n";
		cin >> Info.Age;

		cout << "please enter Phone ? \n";
		cin >> Info.Phone;
		cout << endl;
	
}

void PrintInfo(stInfo Info)
{
	cout << "\n****************************\n";
	cout << "First Name :" << Info .FirstName << endl;
	cout << "Last Name :" << Info .LastName << endl;
	cout << "Age :" << Info.Age << endl;
	cout << "Phone :" << Info.Phone << endl;
	cout << "******************************\n";
}

void ReadpersonInfo( stInfo Person[100] , int &Num)
{
	cout << "How many persons? \n";
	cin >> Num;

	for (int i = 0;i <= Num - 1; i++)
	{
	    cout << "please enter person is " << i + 1 << " Info : \n\n";
		ReadInfo(Person[i] , Num );
	}
}

void PrintpersonInfo(stInfo Person[100] , int Num)
{
	for (int i = 0; i <= Num - 1; i++)
	{
		cout << "person's " << i + 1 << "Info : " << endl;
		PrintInfo(Person[i]);
	}
}

int main()
{

	stInfo  Persons[100];
	int Num = 1 ;//هذه متغير يستقبل عدد البطايق التي يريدها المستخدم ان تنطبع
	ReadpersonInfo(Persons,Num );
	PrintpersonInfo(Persons, Num);

	return 0;
}