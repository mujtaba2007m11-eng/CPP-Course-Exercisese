#include <iostream>
using namespace std;

struct stDriverInfo
{
	int Age;
	bool DriverLicense;
};
void ReadDriverInfo(stDriverInfo&Info)
{
	cout << "please enter Age ? \n";
	cin >> Info.Age;
	cout << "Do you have Driver License ? (1 for true , 0 for false) \n";
	cin >> Info.DriverLicense;

}
void PrintDriverInfo(stDriverInfo Info)
{
	if (Info.Age > 21 && Info.DriverLicense == true)
	{
		cout << "Hired" << endl;
	}
	else
	{
		cout << "Rejected" << endl;
	}
}

int main()
{
	stDriverInfo Info;
	ReadDriverInfo(Info);
	PrintDriverInfo(Info);

	return 0;
}