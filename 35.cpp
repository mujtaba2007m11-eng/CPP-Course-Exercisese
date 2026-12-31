#include <iostream>
#include<string>
using namespace std;

struct stInfo
{
	string Name;
	int Age;
	string City;
	string Country;
	double MonthlySalary;
	double YearlySalary ;
	char Gender;
	bool Married;
};

void ReadInfo(stInfo &Info)
{
	cout << "please enter your name ? \n";
	getline(cin, Info.Name);
	cout << "please enter your Age ? \n";
	cin >> Info.Age;
	cout << "please enter your Country ? \n";
	cin >> Info.Country;
	cout << "please enter your City ? \n";
	cin >> Info.City;
	cout << "please enter your Monthly Salary ? \n";
	cin >> Info.MonthlySalary;
	Info.YearlySalary = Info.MonthlySalary * 12 ;
	cout << "please enter your Gender (M/F) ? \n";
	cin >> Info.Gender;
	cout << "Are you Married ? (1 for Yes , 0 for No) \n";
	cin >> Info.Married;

}

void PrintInfo(stInfo Info)
{
	cout << "\n ********************************* \n";
	cout << "Name : " << Info.Name << endl;
	cout << "Age : " << Info.Age << endl;
	cout << "Country : " << Info.Country << endl;
	cout << "City : " << Info.City << endl;
	cout << "Monthly Salary : " << Info.MonthlySalary << endl;
	cout << "Yearly salary : " << Info.YearlySalary << endl;
	cout << "Gender : " << Info.Gender << endl;
	cout << "Married : " << Info.Married << endl;
	cout << "\n ********************************** \n";
}

int main()
{
	stInfo Person1;
	ReadInfo(Person1);
	PrintInfo(Person1);

	return 0;

}